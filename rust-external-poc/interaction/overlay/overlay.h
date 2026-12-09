#pragma once

#include <cstdint>

#define OVERLAY_MAX_COMMANDS 4096
#define OVERLAY_MAX_TEXT 0x8000
#define OVERLAY_MAX_FORMATS 32

struct ID2D1Factory;
struct ID2D1DCRenderTarget;
struct ID2D1SolidColorBrush;
struct IDWriteFactory;
struct IDWriteTextFormat;

enum class DrawType : uint8_t {
    FilledRect,
    FilledRectCustom,
    Rect,
    CornerRect,
    FilledCircle,
    Circle,
    Line,
    String
};

struct DrawCommand {
    DrawType mType;
    uint16_t mFlags;
    uint32_t mColor;
    float mX, mY;

    union {
        struct {
            float mWidth, mHeight, mRadius;
        } mFilledRect;

        struct {
            float mWidth, mHeight, mTopLeft, mTopRight, mBottomLeft, mBottomRight;
        } mFilledRectCustom;

        struct {
            float mWidth, mHeight, mThickness, mRadius;
        } mRect;

        struct {
            float mWidth, mHeight, mThickness;
        } mCornerRect;

        struct {
            float mRadius;
        } mFilledCircle;

        struct {
            float mRadius, mThickness;
        } mCircle;

        struct {
            float mX2, mY2, mThickness;
        } mLine;

        struct {
            float mSize;
            uint32_t mOffset;
            uint16_t mLength;
        } mString;
    };
};

struct DrawFormat {
    float mSize;
    uint16_t mFlags;
    IDWriteTextFormat* mFormat;
};

class Overlay {
private:
    void* mWindow;
    void* mScreenDC;
    void* mMemoryDC;
    void* mBitmap;
    void* mPreviousBitmap;

    ID2D1Factory* mFactory;
    ID2D1DCRenderTarget* mTarget;
    ID2D1SolidColorBrush* mBrush;
    IDWriteFactory* mWrite;

    DrawFormat mFormats[ OVERLAY_MAX_FORMATS ];
    int mFormatCount;

    DrawCommand mCommands[ OVERLAY_MAX_COMMANDS ];
    uint16_t mCount;

    wchar_t mText[ OVERLAY_MAX_TEXT ];
    uint32_t mTextUsed;

    int mWidth;
    int mHeight;

    DrawCommand* Next();
    bool PushText( const wchar_t* text, int length, uint32_t* offset, uint16_t* stored );

    bool CreateWindowSurface();
    bool CreateDevice();

    float EmSize( const wchar_t* family, float size );
    IDWriteTextFormat* GetFormat( float size, uint16_t flags );
    void SetColor( uint32_t color );
    void PaintString( DrawCommand* command );
    void PaintRoundedCustom( DrawCommand* command );
    void Paint();
    void Pump();

public:
    bool Initialize();
    void Shutdown();

    void BeginFrame();
    void EndFrame();

    void AddFilledRect( float x, float y, float width, float height, uint32_t color, float radius );
    void AddFilledRectCustom( float x, float y, float width, float height, uint32_t color, float topLeft,
        float topRight, float bottomLeft, float bottomRight );
    void AddRect( float x, float y, float width, float height, float thickness, uint32_t color, float radius );
    void AddCornerRect( float x, float y, float width, float height, float thickness, uint32_t color );
    void AddFilledCircle( float x, float y, float radius, uint32_t color );
    void AddCircle( float x, float y, float radius, float thickness, uint32_t color );
    void AddLine( float x1, float y1, float x2, float y2, float thickness, uint32_t color );
    void AddStringA( float x, float y, float size, uint16_t flags, uint32_t color, const char* text );
    void AddStringW( float x, float y, float size, uint16_t flags, uint32_t color, const wchar_t* text );
};

inline Overlay gOverlay;
