#include "../../pch.h"

#include "overlay.h"
#include "../../render/renderi.h"

// windows.h claims DrawText, which would rename ID2D1RenderTarget::DrawText with it
#undef DrawText

#include <d2d1.h>
#include <dwrite.h>

#pragma comment( lib, "d2d1.lib" )
#pragma comment( lib, "dwrite.lib" )

static const wchar_t* lWindowClass = L"SerotoninOverlay";

static const D2D1_POINT_2F lOutlineOffsets[] = {
    { -1.f, 0.f }, { 1.f, 0.f }, { 0.f, -1.f }, { 0.f, 1.f }
};

static LRESULT CALLBACK OverlayWindowProc( HWND window, UINT message, WPARAM wparam, LPARAM lparam ) {
    return DefWindowProcW( window, message, wparam, lparam );
}

DrawCommand* Overlay::Next() {
    if ( this->mCount >= OVERLAY_MAX_COMMANDS )
        return nullptr;

    return &this->mCommands[ this->mCount++ ];
}

bool Overlay::PushText( const wchar_t* text, int length, uint32_t* offset, uint16_t* stored ) {
    if ( length <= 0 || this->mTextUsed + ( uint32_t )length >= OVERLAY_MAX_TEXT )
        return false;

    *offset = this->mTextUsed;
    *stored = ( uint16_t )length;

    memcpy( this->mText + this->mTextUsed, text, ( size_t )length * sizeof( wchar_t ) );
    this->mTextUsed += ( uint32_t )length;

    return true;
}

bool Overlay::CreateWindowSurface() {
    this->mWidth = GetSystemMetrics( SM_CXSCREEN );
    this->mHeight = GetSystemMetrics( SM_CYSCREEN );

    WNDCLASSEXW description {};
    description.cbSize = sizeof( description );
    description.lpfnWndProc = OverlayWindowProc;
    description.hInstance = GetModuleHandleW( nullptr );
    description.lpszClassName = lWindowClass;
    RegisterClassExW( &description );

    /*
    Layered keeps the per pixel alpha, transparent keeps the clicks going to the
    game, noactivate keeps the game from losing focus when it appears.
    */
    this->mWindow = CreateWindowExW(
        WS_EX_LAYERED | WS_EX_TRANSPARENT | WS_EX_TOPMOST | WS_EX_TOOLWINDOW | WS_EX_NOACTIVATE,
        lWindowClass, lWindowClass, WS_POPUP, 0, 0, this->mWidth, this->mHeight,
        nullptr, nullptr, description.hInstance, nullptr );
    if ( !this->mWindow )
        return false;

    ShowWindow( ( HWND )this->mWindow, SW_SHOWNOACTIVATE );

    this->mScreenDC = GetDC( nullptr );
    if ( !this->mScreenDC )
        return false;

    this->mMemoryDC = CreateCompatibleDC( ( HDC )this->mScreenDC );
    if ( !this->mMemoryDC )
        return false;

    BITMAPINFO info {};
    info.bmiHeader.biSize = sizeof( info.bmiHeader );
    info.bmiHeader.biWidth = this->mWidth;
    info.bmiHeader.biHeight = -this->mHeight;
    info.bmiHeader.biPlanes = 1;
    info.bmiHeader.biBitCount = 32;
    info.bmiHeader.biCompression = BI_RGB;

    void* pixels = nullptr;
    this->mBitmap = CreateDIBSection( ( HDC )this->mMemoryDC, &info, DIB_RGB_COLORS, &pixels, nullptr, 0 );
    if ( !this->mBitmap )
        return false;

    this->mPreviousBitmap = SelectObject( ( HDC )this->mMemoryDC, this->mBitmap );

    return true;
}

bool Overlay::CreateDevice() {
    if ( FAILED( D2D1CreateFactory( D2D1_FACTORY_TYPE_SINGLE_THREADED, &this->mFactory ) ) )
        return false;

    D2D1_RENDER_TARGET_PROPERTIES properties = D2D1::RenderTargetProperties(
        D2D1_RENDER_TARGET_TYPE_DEFAULT,
        D2D1::PixelFormat( DXGI_FORMAT_B8G8R8A8_UNORM, D2D1_ALPHA_MODE_PREMULTIPLIED ) );

    if ( FAILED( this->mFactory->CreateDCRenderTarget( &properties, &this->mTarget ) ) )
        return false;

    // Cleartype writes subpixel masks that a layered window cannot blend
    this->mTarget->SetTextAntialiasMode( D2D1_TEXT_ANTIALIAS_MODE_GRAYSCALE );

    if ( FAILED( this->mTarget->CreateSolidColorBrush( D2D1::ColorF( 0.f, 0.f, 0.f, 1.f ), &this->mBrush ) ) )
        return false;

    return SUCCEEDED( DWriteCreateFactory( DWRITE_FACTORY_TYPE_SHARED, __uuidof( IDWriteFactory ),
        ( IUnknown** )&this->mWrite ) );
}

bool Overlay::Initialize() {
    if ( !this->CreateWindowSurface() )
        return false;

    return this->CreateDevice();
}

void Overlay::Shutdown() {
    for ( int i = 0; i < this->mFormatCount; i++ ) {
        if ( this->mFormats[ i ].mFormat ) {
            this->mFormats[ i ].mFormat->Release();
        }
    }

    this->mFormatCount = 0;

    if ( this->mWrite ) {
        this->mWrite->Release();
        this->mWrite = nullptr;
    }

    if ( this->mBrush ) {
        this->mBrush->Release();
        this->mBrush = nullptr;
    }

    if ( this->mTarget ) {
        this->mTarget->Release();
        this->mTarget = nullptr;
    }

    if ( this->mFactory ) {
        this->mFactory->Release();
        this->mFactory = nullptr;
    }

    if ( this->mMemoryDC ) {
        SelectObject( ( HDC )this->mMemoryDC, this->mPreviousBitmap );
        DeleteDC( ( HDC )this->mMemoryDC );
        this->mMemoryDC = nullptr;
    }

    if ( this->mBitmap ) {
        DeleteObject( this->mBitmap );
        this->mBitmap = nullptr;
    }

    if ( this->mScreenDC ) {
        ReleaseDC( nullptr, ( HDC )this->mScreenDC );
        this->mScreenDC = nullptr;
    }

    if ( this->mWindow ) {
        DestroyWindow( ( HWND )this->mWindow );
        this->mWindow = nullptr;
    }

    UnregisterClassW( lWindowClass, GetModuleHandleW( nullptr ) );
}

/*
The menu is laid out against a renderer that sized text by cell height, so the
size it asks for spans ascent plus descent. DirectWrite sizes by em instead.
*/
float Overlay::EmSize( const wchar_t* family, float size ) {
    IDWriteFontCollection* collection = nullptr;
    if ( FAILED( this->mWrite->GetSystemFontCollection( &collection ) ) )
        return size;

    uint32_t index = 0;
    BOOL exists = false;
    float em = size;

    if ( SUCCEEDED( collection->FindFamilyName( family, &index, &exists ) ) && exists ) {
        IDWriteFontFamily* fonts = nullptr;

        if ( SUCCEEDED( collection->GetFontFamily( index, &fonts ) ) ) {
            IDWriteFont* font = nullptr;

            if ( SUCCEEDED( fonts->GetFirstMatchingFont( DWRITE_FONT_WEIGHT_NORMAL,
                DWRITE_FONT_STRETCH_NORMAL, DWRITE_FONT_STYLE_NORMAL, &font ) ) ) {
                DWRITE_FONT_METRICS metrics {};
                font->GetMetrics( &metrics );

                uint32_t cell = metrics.ascent + metrics.descent;
                if ( cell ) {
                    em = size * ( float )metrics.designUnitsPerEm / ( float )cell;
                }

                font->Release();
            }

            fonts->Release();
        }
    }

    collection->Release();

    return em;
}

IDWriteTextFormat* Overlay::GetFormat( float size, uint16_t flags ) {
    uint16_t mask = flags & ( SMALL_FONT | UI_FONT );

    for ( int i = 0; i < this->mFormatCount; i++ ) {
        if ( this->mFormats[ i ].mSize == size && this->mFormats[ i ].mFlags == mask )
            return this->mFormats[ i ].mFormat;
    }

    if ( this->mFormatCount >= OVERLAY_MAX_FORMATS )
        return nullptr;

    const wchar_t* family = L"Verdana";
    if ( mask & UI_FONT ) {
        family = L"Segoe UI";
    }
    else if ( mask & SMALL_FONT ) {
        family = L"Tahoma";
    }

    IDWriteTextFormat* format = nullptr;
    if ( FAILED( this->mWrite->CreateTextFormat( family, nullptr, DWRITE_FONT_WEIGHT_NORMAL,
        DWRITE_FONT_STYLE_NORMAL, DWRITE_FONT_STRETCH_NORMAL, this->EmSize( family, size ),
        L"en-us", &format ) ) )
        return nullptr;

    format->SetWordWrapping( DWRITE_WORD_WRAPPING_NO_WRAP );

    this->mFormats[ this->mFormatCount++ ] = { size, mask, format };

    return format;
}

void Overlay::SetColor( uint32_t color ) {
    this->mBrush->SetColor( D2D1::ColorF(
        ( float )( ( color >> 24 ) & 0xFF ) / 255.f,
        ( float )( ( color >> 16 ) & 0xFF ) / 255.f,
        ( float )( ( color >> 8 ) & 0xFF ) / 255.f,
        ( float )( color & 0xFF ) / 255.f ) );
}

void Overlay::PaintString( DrawCommand* command ) {
    IDWriteTextFormat* format = this->GetFormat( command->mString.mSize, command->mFlags );
    if ( !format )
        return;

    const wchar_t* text = this->mText + command->mString.mOffset;
    uint32_t length = command->mString.mLength;
    float size = command->mString.mSize;

    /*
    DirectWrite lays text out in a box, so a point anchored string is a box wide
    enough to never wrap plus the matching alignment.
    */
    float span = ( float )this->mWidth;
    D2D1_RECT_F box = D2D1::RectF( command->mX, command->mY, command->mX + span, command->mY + size * 2.f );

    if ( command->mFlags & ALIGN_CENTER ) {
        format->SetTextAlignment( DWRITE_TEXT_ALIGNMENT_CENTER );
        box.left = command->mX - span;
    }
    else if ( command->mFlags & ALIGN_RIGHT ) {
        format->SetTextAlignment( DWRITE_TEXT_ALIGNMENT_TRAILING );
        box.left = command->mX - span;
        box.right = command->mX;
    }
    else {
        format->SetTextAlignment( DWRITE_TEXT_ALIGNMENT_LEADING );
    }

    if ( command->mFlags & ALIGN_MIDDLE ) {
        format->SetParagraphAlignment( DWRITE_PARAGRAPH_ALIGNMENT_CENTER );
        box.top = command->mY - size;
        box.bottom = command->mY + size;
    }
    else if ( command->mFlags & ALIGN_BOTTOM ) {
        format->SetParagraphAlignment( DWRITE_PARAGRAPH_ALIGNMENT_FAR );
        box.top = command->mY - size * 2.f;
        box.bottom = command->mY;
    }
    else {
        format->SetParagraphAlignment( DWRITE_PARAGRAPH_ALIGNMENT_NEAR );
    }

    if ( command->mFlags & ( OUTLINE | SHADOW ) ) {
        this->SetColor( COL32( 0u, 0u, 0u, ( command->mColor & 0xFFu ) ) );

        if ( command->mFlags & OUTLINE ) {
            for ( const D2D1_POINT_2F& offset : lOutlineOffsets ) {
                D2D1_RECT_F shifted = { box.left + offset.x, box.top + offset.y,
                    box.right + offset.x, box.bottom + offset.y };

                this->mTarget->DrawText( text, length, format, shifted, this->mBrush );
            }
        }
        else {
            D2D1_RECT_F shifted = { box.left + 1.f, box.top + 1.f, box.right + 1.f, box.bottom + 1.f };
            this->mTarget->DrawText( text, length, format, shifted, this->mBrush );
        }
    }

    this->SetColor( command->mColor );
    this->mTarget->DrawText( text, length, format, box, this->mBrush );
}

void Overlay::PaintRoundedCustom( DrawCommand* command ) {
    ID2D1PathGeometry* geometry = nullptr;
    if ( FAILED( this->mFactory->CreatePathGeometry( &geometry ) ) )
        return;

    ID2D1GeometrySink* sink = nullptr;
    if ( FAILED( geometry->Open( &sink ) ) ) {
        geometry->Release();
        return;
    }

    float left = command->mX;
    float top = command->mY;
    float right = left + command->mFilledRectCustom.mWidth;
    float bottom = top + command->mFilledRectCustom.mHeight;

    float topLeft = command->mFilledRectCustom.mTopLeft;
    float topRight = command->mFilledRectCustom.mTopRight;
    float bottomLeft = command->mFilledRectCustom.mBottomLeft;
    float bottomRight = command->mFilledRectCustom.mBottomRight;

    sink->BeginFigure( D2D1::Point2F( left + topLeft, top ), D2D1_FIGURE_BEGIN_FILLED );

    sink->AddLine( D2D1::Point2F( right - topRight, top ) );
    if ( topRight > 0.f ) {
        sink->AddArc( D2D1::ArcSegment( D2D1::Point2F( right, top + topRight ),
            D2D1::SizeF( topRight, topRight ), 0.f, D2D1_SWEEP_DIRECTION_CLOCKWISE, D2D1_ARC_SIZE_SMALL ) );
    }

    sink->AddLine( D2D1::Point2F( right, bottom - bottomRight ) );
    if ( bottomRight > 0.f ) {
        sink->AddArc( D2D1::ArcSegment( D2D1::Point2F( right - bottomRight, bottom ),
            D2D1::SizeF( bottomRight, bottomRight ), 0.f, D2D1_SWEEP_DIRECTION_CLOCKWISE, D2D1_ARC_SIZE_SMALL ) );
    }

    sink->AddLine( D2D1::Point2F( left + bottomLeft, bottom ) );
    if ( bottomLeft > 0.f ) {
        sink->AddArc( D2D1::ArcSegment( D2D1::Point2F( left, bottom - bottomLeft ),
            D2D1::SizeF( bottomLeft, bottomLeft ), 0.f, D2D1_SWEEP_DIRECTION_CLOCKWISE, D2D1_ARC_SIZE_SMALL ) );
    }

    sink->AddLine( D2D1::Point2F( left, top + topLeft ) );
    if ( topLeft > 0.f ) {
        sink->AddArc( D2D1::ArcSegment( D2D1::Point2F( left + topLeft, top ),
            D2D1::SizeF( topLeft, topLeft ), 0.f, D2D1_SWEEP_DIRECTION_CLOCKWISE, D2D1_ARC_SIZE_SMALL ) );
    }

    sink->EndFigure( D2D1_FIGURE_END_CLOSED );
    sink->Close();
    sink->Release();

    this->SetColor( command->mColor );
    this->mTarget->FillGeometry( geometry, this->mBrush );

    geometry->Release();
}

void Overlay::Paint() {
    RECT bounds { 0, 0, this->mWidth, this->mHeight };
    if ( FAILED( this->mTarget->BindDC( ( HDC )this->mMemoryDC, &bounds ) ) )
        return;

    this->mTarget->BeginDraw();
    this->mTarget->Clear( D2D1::ColorF( 0.f, 0.f, 0.f, 0.f ) );

    for ( uint16_t i = 0; i < this->mCount; i++ ) {
        DrawCommand* command = &this->mCommands[ i ];

        if ( command->mType != DrawType::String && command->mType != DrawType::FilledRectCustom ) {
            this->SetColor( command->mColor );
        }

        switch ( command->mType ) {
        case DrawType::FilledRect: {
            D2D1_RECT_F box = D2D1::RectF( command->mX, command->mY,
                command->mX + command->mFilledRect.mWidth, command->mY + command->mFilledRect.mHeight );

            if ( command->mFilledRect.mRadius > 0.f ) {
                this->mTarget->FillRoundedRectangle(
                    D2D1::RoundedRect( box, command->mFilledRect.mRadius, command->mFilledRect.mRadius ),
                    this->mBrush );
            }
            else {
                this->mTarget->FillRectangle( box, this->mBrush );
            }

            break;
        }

        case DrawType::FilledRectCustom:
            this->PaintRoundedCustom( command );
            break;

        case DrawType::Rect: {
            // D2D strokes centred on the path, so inset to keep the border inside
            float inset = command->mRect.mThickness * 0.5f;

            D2D1_RECT_F box = D2D1::RectF( command->mX + inset, command->mY + inset,
                command->mX + command->mRect.mWidth - inset, command->mY + command->mRect.mHeight - inset );

            if ( command->mRect.mRadius > 0.f ) {
                this->mTarget->DrawRoundedRectangle(
                    D2D1::RoundedRect( box, command->mRect.mRadius, command->mRect.mRadius ),
                    this->mBrush, command->mRect.mThickness );
            }
            else {
                this->mTarget->DrawRectangle( box, this->mBrush, command->mRect.mThickness );
            }

            break;
        }

        case DrawType::CornerRect: {
            float width = command->mCornerRect.mWidth;
            float height = command->mCornerRect.mHeight;
            float thickness = command->mCornerRect.mThickness;
            float cornerWidth = width * 0.25f;
            float cornerHeight = height * 0.25f;

            float left = command->mX;
            float top = command->mY;
            float right = left + width;
            float bottom = top + height;

            this->mTarget->DrawLine( D2D1::Point2F( left, top ), D2D1::Point2F( left + cornerWidth, top ),
                this->mBrush, thickness );
            this->mTarget->DrawLine( D2D1::Point2F( left, top ), D2D1::Point2F( left, top + cornerHeight ),
                this->mBrush, thickness );

            this->mTarget->DrawLine( D2D1::Point2F( right, top ), D2D1::Point2F( right - cornerWidth, top ),
                this->mBrush, thickness );
            this->mTarget->DrawLine( D2D1::Point2F( right, top ), D2D1::Point2F( right, top + cornerHeight ),
                this->mBrush, thickness );

            this->mTarget->DrawLine( D2D1::Point2F( left, bottom ), D2D1::Point2F( left + cornerWidth, bottom ),
                this->mBrush, thickness );
            this->mTarget->DrawLine( D2D1::Point2F( left, bottom ), D2D1::Point2F( left, bottom - cornerHeight ),
                this->mBrush, thickness );

            this->mTarget->DrawLine( D2D1::Point2F( right, bottom ), D2D1::Point2F( right - cornerWidth, bottom ),
                this->mBrush, thickness );
            this->mTarget->DrawLine( D2D1::Point2F( right, bottom ), D2D1::Point2F( right, bottom - cornerHeight ),
                this->mBrush, thickness );

            break;
        }

        case DrawType::FilledCircle:
            this->mTarget->FillEllipse(
                D2D1::Ellipse( D2D1::Point2F( command->mX, command->mY ),
                    command->mFilledCircle.mRadius, command->mFilledCircle.mRadius ),
                this->mBrush );
            break;

        case DrawType::Circle:
            this->mTarget->DrawEllipse(
                D2D1::Ellipse( D2D1::Point2F( command->mX, command->mY ),
                    command->mCircle.mRadius, command->mCircle.mRadius ),
                this->mBrush, command->mCircle.mThickness );
            break;

        case DrawType::Line:
            this->mTarget->DrawLine( D2D1::Point2F( command->mX, command->mY ),
                D2D1::Point2F( command->mLine.mX2, command->mLine.mY2 ),
                this->mBrush, command->mLine.mThickness );
            break;

        case DrawType::String:
            this->PaintString( command );
            break;
        }
    }

    this->mTarget->EndDraw();
}

void Overlay::Pump() {
    MSG message;

    while ( PeekMessageW( &message, ( HWND )this->mWindow, 0, 0, PM_REMOVE ) ) {
        TranslateMessage( &message );
        DispatchMessageW( &message );
    }
}

void Overlay::BeginFrame() {
    this->mCount = 0;
    this->mTextUsed = 0;
}

void Overlay::EndFrame() {
    if ( !this->mTarget )
        return;

    this->Paint();

    POINT origin { 0, 0 };
    POINT source { 0, 0 };
    SIZE size { this->mWidth, this->mHeight };
    BLENDFUNCTION blend { AC_SRC_OVER, 0, 255, AC_SRC_ALPHA };

    UpdateLayeredWindow( ( HWND )this->mWindow, ( HDC )this->mScreenDC, &origin, &size,
        ( HDC )this->mMemoryDC, &source, 0, &blend, ULW_ALPHA );

    this->Pump();
}

void Overlay::AddFilledRect( float x, float y, float width, float height, uint32_t color, float radius ) {
    DrawCommand* command = this->Next();
    if ( !command )
        return;

    command->mType = DrawType::FilledRect;
    command->mFlags = 0;
    command->mColor = color;
    command->mX = x;
    command->mY = y;
    command->mFilledRect.mWidth = width;
    command->mFilledRect.mHeight = height;
    command->mFilledRect.mRadius = radius;
}

void Overlay::AddFilledRectCustom( float x, float y, float width, float height, uint32_t color, float topLeft,
    float topRight, float bottomLeft, float bottomRight ) {
    DrawCommand* command = this->Next();
    if ( !command )
        return;

    command->mType = DrawType::FilledRectCustom;
    command->mFlags = 0;
    command->mColor = color;
    command->mX = x;
    command->mY = y;
    command->mFilledRectCustom.mWidth = width;
    command->mFilledRectCustom.mHeight = height;
    command->mFilledRectCustom.mTopLeft = topLeft;
    command->mFilledRectCustom.mTopRight = topRight;
    command->mFilledRectCustom.mBottomLeft = bottomLeft;
    command->mFilledRectCustom.mBottomRight = bottomRight;
}

void Overlay::AddRect( float x, float y, float width, float height, float thickness, uint32_t color, float radius ) {
    DrawCommand* command = this->Next();
    if ( !command )
        return;

    command->mType = DrawType::Rect;
    command->mFlags = 0;
    command->mColor = color;
    command->mX = x;
    command->mY = y;
    command->mRect.mWidth = width;
    command->mRect.mHeight = height;
    command->mRect.mThickness = thickness;
    command->mRect.mRadius = radius;
}

void Overlay::AddCornerRect( float x, float y, float width, float height, float thickness, uint32_t color ) {
    DrawCommand* command = this->Next();
    if ( !command )
        return;

    command->mType = DrawType::CornerRect;
    command->mFlags = 0;
    command->mColor = color;
    command->mX = x;
    command->mY = y;
    command->mCornerRect.mWidth = width;
    command->mCornerRect.mHeight = height;
    command->mCornerRect.mThickness = thickness;
}

void Overlay::AddFilledCircle( float x, float y, float radius, uint32_t color ) {
    DrawCommand* command = this->Next();
    if ( !command )
        return;

    command->mType = DrawType::FilledCircle;
    command->mFlags = 0;
    command->mColor = color;
    command->mX = x;
    command->mY = y;
    command->mFilledCircle.mRadius = radius;
}

void Overlay::AddCircle( float x, float y, float radius, float thickness, uint32_t color ) {
    DrawCommand* command = this->Next();
    if ( !command )
        return;

    command->mType = DrawType::Circle;
    command->mFlags = 0;
    command->mColor = color;
    command->mX = x;
    command->mY = y;
    command->mCircle.mRadius = radius;
    command->mCircle.mThickness = thickness;
}

void Overlay::AddLine( float x1, float y1, float x2, float y2, float thickness, uint32_t color ) {
    DrawCommand* command = this->Next();
    if ( !command )
        return;

    command->mType = DrawType::Line;
    command->mFlags = 0;
    command->mColor = color;
    command->mX = x1;
    command->mY = y1;
    command->mLine.mX2 = x2;
    command->mLine.mY2 = y2;
    command->mLine.mThickness = thickness;
}

void Overlay::AddStringA( float x, float y, float size, uint16_t flags, uint32_t color, const char* text ) {
    if ( !text )
        return;

    wchar_t wide[ 512 ];
    int length = MultiByteToWideChar( CP_UTF8, 0, text, -1, wide, _countof( wide ) );
    if ( length <= 1 )
        return;

    this->AddStringW( x, y, size, flags, color, wide );
}

void Overlay::AddStringW( float x, float y, float size, uint16_t flags, uint32_t color, const wchar_t* text ) {
    if ( !text )
        return;

    DrawCommand* command = this->Next();
    if ( !command )
        return;

    uint32_t offset = 0;
    uint16_t stored = 0;
    if ( !this->PushText( text, ( int )crt::wcslen( text ), &offset, &stored ) ) {
        this->mCount--;
        return;
    }

    command->mType = DrawType::String;
    command->mFlags = flags;
    command->mColor = color;
    command->mX = x;
    command->mY = y;
    command->mString.mSize = size;
    command->mString.mOffset = offset;
    command->mString.mLength = stored;
}
