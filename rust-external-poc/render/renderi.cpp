#include "../pch.h"

#include "renderi.h"
#include "../global.h"

void BeginFrame() {
	fBeginFrame( hRender );
}

void EndFrame() {
	fEndFrame( hRender );
}

void DrawRect( float x, float y, float width, float height, float thickness, uint32_t color, float radius ) {
	fDrawRect( hRender, x, y, width, height, thickness, color, radius );
}

void DrawFilledRect( float x, float y, float width, float height, uint32_t color, float radius ) {
	fDrawFilledRect( hRender, x, y, width, height, color, radius );
}

void DrawFilledRectCustom( float x, float y, float width, float height, uint32_t color, float tl, float tr, float bl, float br ) {
	fDrawFilledRectCustom( hRender, x, y, width, height, color, tl, tr, bl, br );
}

void DrawCornerRect( float x, float y, float width, float height, float thickness, uint32_t color ) {
	fDrawCornerRect( hRender, x, y, width, height, thickness, color );
}

void DrawCircle( float x, float y, float radius, float thickness, uint32_t color ) {
	fDrawCircle( hRender, x, y, radius, thickness, color );
}

void DrawFilledCircle( float x, float y, float radius, uint32_t color ) {
	fDrawFilledCircle( hRender, x, y, radius, color );
}

void DrawLine( float x1, float y1, float x2, float y2, float thickness, uint32_t color ) {
	fDrawLine( hRender, x1, y1, x2, y2, thickness, color );
}

void DrawStringA( float x, float y, float size, uint16_t flags, uint32_t color, const char* text ) {
	fDrawStringA( hRender, x, y, size, flags, color, text );
}

void DrawStringW( float x, float y, float size, uint16_t flags, uint32_t color, const wchar_t* text ) {
	fDrawStringW( hRender, x, y, size, flags, color, text );
}