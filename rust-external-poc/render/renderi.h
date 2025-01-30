#pragma once

#include <cstdint>

#define COLOR( r, g, b, a ) \
	( ( ( r & 255 ) << 24 ) | ( ( g & 255 ) << 16 ) | ( ( b & 255 ) << 8 ) | ( a & 255 ) )

void BeginFrame();
void EndFrame();
void DrawRect( float x, float y, float width, float height, float thickness, uint32_t color, float radius = 0.f );
void DrawFilledRect( float x, float y, float width, float height, uint32_t color, float radius = 0.f );
void DrawFilledRectCustom( float x, float y, float width, float height, uint32_t color, float tl, float tr, float bl, float br );
void DrawCornerRect( float x, float y, float width, float height, float thickness, uint32_t color );
void DrawCircle( float x, float y, float radius, float thickness, uint32_t color );
void DrawFilledCircle( float x, float y, float radius, uint32_t color );
void DrawLine( float x1, float y1, float x2, float y2, float thickness, uint32_t color );
void DrawString( float x, float y, float size, uint16_t flags, uint32_t color, const char* text );
void DrawString( float x, float y, float size, uint16_t flags, uint32_t color, const wchar_t* text );