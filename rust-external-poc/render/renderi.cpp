#include "../pch.h"

#include "renderi.h"
#include "../interaction/overlay/overlay.h"

void BeginFrame() {
	gOverlay.BeginFrame();
}

void EndFrame() {
	gOverlay.EndFrame();
}

void DrawRect( float x, float y, float width, float height, float thickness, uint32_t color, float radius ) {
	gOverlay.AddRect( x, y, width, height, thickness, color, radius );
}

void DrawFilledRect( float x, float y, float width, float height, uint32_t color, float radius ) {
	gOverlay.AddFilledRect( x, y, width, height, color, radius );
}

void DrawFilledRectCustom( float x, float y, float width, float height, uint32_t color, float tl, float tr, float bl, float br ) {
	gOverlay.AddFilledRectCustom( x, y, width, height, color, tl, tr, bl, br );
}

void DrawCornerRect( float x, float y, float width, float height, float thickness, uint32_t color ) {
	gOverlay.AddCornerRect( x, y, width, height, thickness, color );
}

void DrawCircle( float x, float y, float radius, float thickness, uint32_t color ) {
	gOverlay.AddCircle( x, y, radius, thickness, color );
}

void DrawFilledCircle( float x, float y, float radius, uint32_t color ) {
	gOverlay.AddFilledCircle( x, y, radius, color );
}

void DrawLine( float x1, float y1, float x2, float y2, float thickness, uint32_t color ) {
	gOverlay.AddLine( x1, y1, x2, y2, thickness, color );
}

void DrawStringA( float x, float y, float size, uint16_t flags, uint32_t color, const char* text ) {
	gOverlay.AddStringA( x, y, size, flags, color, text );
}

void DrawStringW( float x, float y, float size, uint16_t flags, uint32_t color, const wchar_t* text ) {
	gOverlay.AddStringW( x, y, size, flags, color, text );
}
