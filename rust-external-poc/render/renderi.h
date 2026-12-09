#pragma once

#include <cstdint>

#define COL32( r, g, b, a ) \
	( ( ( r & 255u ) << 24u ) | ( ( g & 255u ) << 16u ) | ( ( b & 255u ) << 8u ) | ( a & 255u ) )

#define OUTLINE ( 1 << 0 )
#define ALIGN_CENTER ( 1 << 1 )
#define ALIGN_RIGHT ( 1 << 2 )
#define ALIGN_MIDDLE ( 1 << 3 )
#define ALIGN_BOTTOM ( 1 << 4 )
#define SHADOW ( 1 << 5 )
#define SMALL_FONT ( 1 << 6 )
#define UI_FONT ( 1 << 7 )

enum DrawColor : uint32_t {
	Gray = 0x808080FF,
	White = 0xFFFFFFFF
};

void BeginFrame();
void EndFrame();
void DrawRect( float x, float y, float width, float height, float thickness, uint32_t color, float radius = 0.f );
void DrawFilledRect( float x, float y, float width, float height, uint32_t color, float radius = 0.f );
void DrawFilledRectCustom( float x, float y, float width, float height, uint32_t color, float tl, float tr, float bl, float br );
void DrawCornerRect( float x, float y, float width, float height, float thickness, uint32_t color );
void DrawCircle( float x, float y, float radius, float thickness, uint32_t color );
void DrawFilledCircle( float x, float y, float radius, uint32_t color );
void DrawLine( float x1, float y1, float x2, float y2, float thickness, uint32_t color );
void DrawStringA( float x, float y, float size, uint16_t flags, uint32_t color, const char* text );
void DrawStringW( float x, float y, float size, uint16_t flags, uint32_t color, const wchar_t* text );