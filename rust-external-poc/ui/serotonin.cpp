#include "../pch.h"
#include "serotonin.h"
#include "../config/config.h"
#include "../interaction/crocus/sdk/CoreSDK.h"
#include "../interaction/crocus/sdk/SafeOSD.h"
#include "../global.h"
#include "../math/vector.h"
#include "../cheat/structs.h"
#include "../cheat/registry.h"

extern CoreSDK_KeyStates lKeyStates;
extern CoreSDK_KeyStates lPreviousKeyStates;
extern POINT lCursorPosition;
extern POINT lPreviousCursorPosition;

float xPosition;
float yPosition;
Rect TopBarDragLocation;

float xStart;
float yStart;
float xOffset;
float yOffset;

uint64_t g_MenuFrameCount;

SAFE_OSD_INLINE void DrawFilledRect( const Rect& rect, uint32_t color, float radius = 0.f ) {
	SafeOSD_AddFilledRect( ( SafeOSD_Context* )hRender, rect.x, rect.y, rect.w, rect.h, color, radius );
}

SAFE_OSD_INLINE void DrawFilledRect2( const Vector2& TopLeft, const Vector2& BottomRight, uint32_t Color ) {
	SafeOSD_AddFilledRect( ( SafeOSD_Context* )hRender, TopLeft.x, TopLeft.y, BottomRight.x - TopLeft.x, BottomRight.y - TopLeft.y, Color );
}

SAFE_OSD_INLINE void DrawMenuString( float x, float y, const char* string, float size, uint16_t flags, uint32_t color ) {
	SafeOSD_AddStringA( ( SafeOSD_Context* )hRender, x, y, size, flags | SAFE_OSD_FLAG_LEAN_FONT, color, string );
}

SAFE_OSD_INLINE void DrawString( float x, float y, const char* string, float size, uint16_t flags, uint32_t color ) {
	flags |= SAFE_OSD_FLAG_SMALL_FONT;
	SafeOSD_AddStringA( ( SafeOSD_Context* )hRender, x, y, size, flags, color, string );
}

SAFE_OSD_INLINE void DrawRect( const Rect& rect, float thickness, uint32_t color ) {
	SafeOSD_AddRect( ( SafeOSD_Context* )hRender, rect.x, rect.y, rect.w, rect.h, thickness, color );
}

SAFE_OSD_INLINE void DrawRect2( const Vector2& TopLeft, const Vector2& BottomRight, uint32_t Color ) {
	SafeOSD_AddRect( ( SafeOSD_Context* )hRender, TopLeft.x, TopLeft.y, BottomRight.x - TopLeft.x, BottomRight.y - TopLeft.y, 1.f, Color );
}

SAFE_OSD_INLINE void DrawOutlinedRect( const Rect& rect, uint32_t color ) {
	SafeOSD_AddRect( ( SafeOSD_Context* )hRender, rect.x, rect.y, rect.w, rect.h, 3.f, SAFE_OSD_MAKE_COLOR( 0, 0, 0, 125 ) );
	SafeOSD_AddRect( ( SafeOSD_Context* )hRender, rect.x, rect.y, rect.w, rect.h, 1.f, color );
}

SAFE_OSD_INLINE void DrawCornerRect( const Rect& rect, uint32_t color ) {
	SafeOSD_AddCornerRect( ( SafeOSD_Context* )hRender, rect.x, rect.y, rect.w, rect.h, 1.f, color );
}

SAFE_OSD_INLINE void DrawOutlinedCornerRect( const Rect& rect, uint32_t color ) {
	SafeOSD_AddCornerRect( ( SafeOSD_Context* )hRender, rect.x, rect.y, rect.w, rect.h, 3.f, SAFE_OSD_MAKE_COLOR( 0, 0, 0, 125 ) );
	SafeOSD_AddCornerRect( ( SafeOSD_Context* )hRender, rect.x, rect.y, rect.w, rect.h, 1.f, color );
}

SAFE_OSD_INLINE void DrawLine( float x1, float y1, float x2, float y2, uint32_t color ) {
	SafeOSD_AddLine( ( SafeOSD_Context* )hRender, x1, y1, x2, y2, 1.f, color );
}

SAFE_OSD_INLINE void DrawFilledCircle( float x, float y, float radius, uint32_t color ) {
	SafeOSD_AddFilledCircle( ( SafeOSD_Context* )hRender, x, y, radius, color );
}

SAFE_OSD_INLINE void DrawCircle( float x, float y, float radius, float thickness, uint32_t color ) {
	SafeOSD_AddCircle( ( SafeOSD_Context* )hRender, x, y, radius, thickness, color );
}

EventType CurrentEventType;
int CurrentKey;

int SelectedTab = Combat;
int SelectedCombatSubTab = Combat1;
int SelectedVisualsSubTab = Visuals1;
int SelectedWorldSubTab = World1;
int SelectedMiscSubTab = Misc1;
int SelectedTestSubTab = Test1;

int TestTabIndex = 0;
int TestTabIndex2 = 0;
int TestTabIndex3 = 0;
int TestTabIndex4 = 0;

POINT LastLocation;
POINT RealLastLocation;
bool MouseLocked = false;

POINT LastLocationBelt;
POINT RealLastLocationBelt;
bool MouseLockedBelt = false;

POINT LastLocationRadar;
POINT RealLastLocationRadar;
bool MouseLockedRadar = false;

#define Z( s ) s

static const char* const KeyNames[] = {
	Z( "Unbound" ),
	Z( "Left Mouse" ),
	Z( "Right Mouse" ),
	Z( "CANCEL" ),
	Z( "Middle Mouse" ),
	Z( "Mouse 4" ),
	Z( "Mouse 5" ),
	Z( "Unknown" ),
	Z( "BACK" ),
	Z( "TAB" ),
	Z( "Unknown" ),
	Z( "Unknown" ),
	Z( "CLEAR" ),
	Z( "RETURN" ),
	Z( "Unknown" ),
	Z( "Unknown" ),
	Z( "SHIFT" ),
	Z( "CONTROL" ),
	Z( "MENU" ),
	Z( "PAUSE" ),
	Z( "CAPITA" ),
	Z( "KANA" ),
	Z( "Unknown" ),
	Z( "JUNJA" ),
	Z( "FINA" ),
	Z( "KANJI" ),
	Z( "Unknown" ),
	Z( "ESCAPE" ),
	Z( "CONVERT" ),
	Z( "NONCONVERT" ),
	Z( "ACCEPT" ),
	Z( "MODECHANGE" ),
	Z( "SPACE" ),
	Z( "PRIOR" ),
	Z( "NEXT" ),
	Z( "END" ),
	Z( "HOME" ),
	Z( "LEFT" ),
	Z( "UP" ),
	Z( "RIGHT" ),
	Z( "DOWN" ),
	Z( "SELECT" ),
	Z( "PRINT" ),
	Z( "EXECUTE" ),
	Z( "SNAPSHOT" ),
	Z( "INSERT" ),
	Z( "DELETE" ),
	Z( "HELP" ),
	Z( "0" ),
	Z( "1" ),
	Z( "2" ),
	Z( "3" ),
	Z( "4" ),
	Z( "5" ),
	Z( "6" ),
	Z( "7" ),
	Z( "8" ),
	Z( "9" ),
	Z( "Unknown" ),
	Z( "Unknown" ),
	Z( "Unknown" ),
	Z( "Unknown" ),
	Z( "Unknown" ),
	Z( "Unknown" ),
	Z( "Unknown" ),
	Z( "A" ),
	Z( "B" ),
	Z( "C" ),
	Z( "D" ),
	Z( "E" ),
	Z( "F" ),
	Z( "G" ),
	Z( "H" ),
	Z( "I" ),
	Z( "J" ),
	Z( "K" ),
	Z( "L" ),
	Z( "M" ),
	Z( "N" ),
	Z( "O" ),
	Z( "P" ),
	Z( "Q" ),
	Z( "R" ),
	Z( "S" ),
	Z( "T" ),
	Z( "U" ),
	Z( "V" ),
	Z( "W" ),
	Z( "X" ),
	Z( "Y" ),
	Z( "Z" ),
	Z( "LWIN" ),
	Z( "RWIN" ),
	Z( "APPS" ),
	Z( "Unknown" ),
	Z( "SLEEP" ),
	Z( "NUMPAD0" ),
	Z( "NUMPAD1" ),
	Z( "NUMPAD2" ),
	Z( "NUMPAD3" ),
	Z( "NUMPAD4" ),
	Z( "NUMPAD5" ),
	Z( "NUMPAD6" ),
	Z( "NUMPAD7" ),
	Z( "NUMPAD8" ),
	Z( "NUMPAD9" ),
	Z( "MULTIPLY" ),
	Z( "ADD" ),
	Z( "SEPARATOR" ),
	Z( "SUBTRACT" ),
	Z( "DECIMAL" ),
	Z( "DIVIDE" ),
	Z( "F1" ),
	Z( "F2" ),
	Z( "F3" ),
	Z( "F4" ),
	Z( "F5" ),
	Z( "F6" ),
	Z( "F7" ),
	Z( "F8" ),
	Z( "F9" ),
	Z( "F10" ),
	Z( "F11" ),
	Z( "F12" ),
	Z( "F13" ),
	Z( "F14" ),
	Z( "F15" ),
	Z( "F16" ),
	Z( "F17" ),
	Z( "F18" ),
	Z( "F19" ),
	Z( "F20" ),
	Z( "F21" ),
	Z( "F22" ),
	Z( "F23" ),
	Z( "F24" ),
	Z( "Unknown" ),
	Z( "Unknown" ),
	Z( "Unknown" ),
	Z( "Unknown" ),
	Z( "Unknown" ),
	Z( "Unknown" ),
	Z( "Unknown" ),
	Z( "Unknown" ),
	Z( "NUMLOCK" ),
	Z( "SCROLL" ),
	Z( "OEM_NEC_EQUAL" ),
	Z( "OEM_FJ_MASSHOU" ),
	Z( "OEM_FJ_TOUROKU" ),
	Z( "OEM_FJ_LOYAL" ),
	Z( "OEM_FJ_ROYAL" ),
	Z( "Unknown" ),
	Z( "Unknown" ),
	Z( "Unknown" ),
	Z( "Unknown" ),
	Z( "Unknown" ),
	Z( "Unknown" ),
	Z( "Unknown" ),
	Z( "Unknown" ),
	Z( "Unknown" ),
	Z( "LSHIFT" ),
	Z( "RSHIFT" ),
	Z( "LCONTROL" ),
	Z( "RCONTROL" ),
	Z( "LMENU" ),
	Z( "RMENU" )
};

uint8_t MenuRecentKeyState[ 32 ];

CORE_SDK_INLINE uint16_t MenuGetKeyState( CoreSDK_KeyStates* keyStates, uint8_t key ) {
#define GET_KS_BYTE( vk ) ( ( vk ) *2 / 8 )
#define GET_KS_DOWN_BIT( vk ) ( 1 << ( ( ( vk ) % 4 ) * 2 ) )
#define IS_KEY_DOWN( ks, vk ) ( ( ( ks )[ GET_KS_BYTE( vk ) ] & GET_KS_DOWN_BIT( vk ) ) ? true : false )

	bool isPressed = IS_KEY_DOWN( keyStates->Data, key );
	bool wasPressed = MenuRecentKeyState[ key / 8 ] & 1 << key % 8;

	if ( isPressed ) {
		MenuRecentKeyState[ key / 8 ] |= 1 << key % 8;
	}
	else {
		MenuRecentKeyState[ key / 8 ] &= ~( 1 << key % 8 );
	}

	uint16_t ret = 0;

	if ( isPressed ) {
		ret |= 0x8000;
	}

	if ( isPressed && !wasPressed ) {
		ret |= 0x1;
	}

	return ret;
}

bool GetKeyState( const uint8_t& Key, KeyState State ) {
	return ( MenuGetKeyState( &lKeyStates, Key ) & ( State == PRESSED ? 0x1 : 0x8000 ) );
}

bool GetKeyStateOld( const uint8_t& Key, KeyState State ) {
	return ( MenuGetKeyState( &lPreviousKeyStates, Key ) & ( State == PRESSED ? 0x1 : 0x8000 ) );
}

void Tab( float x, float y, const char* name, const Tabs& tab )
{
	if ( CurrentEventType == MOUSE_DOWN )
	{
		if ( Rect( x, y, 100.f, 35.f ).Contains( lCursorPosition ) )
		{
			SelectedTab = tab;
		}
	}

	if ( CurrentEventType == REPAINT )
	{
		if ( SelectedTab == tab )
		{
			DrawFilledRect( { x, y, 2.f, 35.f }, SAFE_OSD_MAKE_COLOR( 194, 100, 255, 255 ) );
			DrawFilledRect( { x + 2.f, y, 99.f, 35.f }, SAFE_OSD_MAKE_COLOR( 19, 19, 19, 255 ) );
			DrawMenuString( x + 14.f, y + 7.f, name, 18.f, 0, SafeOSD_Color::Gray );
		}

		else
		{
			DrawMenuString( x + 14.f, y + 7.f, name, 18.f, 0, SafeOSD_Color::Gray );
		}
	}
}

void SubTab( float x, float y, const char* name, int tab, int& _tab )
{
	if ( CurrentEventType == MOUSE_DOWN )
	{
		if ( Rect( x, y, 74.f, 40.f ).Contains( lCursorPosition ) )
		{
			_tab = tab;
		}
	}

	if ( CurrentEventType == REPAINT )
	{
		if ( _tab == tab )
		{
			DrawFilledRect( { x, y + 6.f, 74.f, 30.f }, SAFE_OSD_MAKE_COLOR( 80, 80, 80, 40 ), 5.f );
			DrawMenuString( x + 37.f, y + 11.f, name, 18.f, SAFE_OSD_FLAG_ALIGN_CENTER, SAFE_OSD_MAKE_COLOR( 194, 100, 255, 255 ) );
		}

		else
		{
			DrawMenuString( x + 37.f, y + 11.f, name, 18.f, SAFE_OSD_FLAG_ALIGN_CENTER, SafeOSD_Color::Gray );
		}
	}
}

const char* lGroupboxName = nullptr;

void Groupbox( float x, float y, float width, float height, const char* label, bool set = false )
{
	if ( CurrentEventType == REPAINT )
	{
		DrawFilledRect( { x, y, width, height }, ( cvarBrightMenu ? SAFE_OSD_MAKE_COLOR( 38, 38, 38, 255 ) : SAFE_OSD_MAKE_COLOR( 23, 23, 23, 255 ) ), 2.f );
		DrawFilledRect( { x + 1.f, y + 1.f, width - 2.f, height - 2 }, ( cvarBrightMenu ? SAFE_OSD_MAKE_COLOR( 20, 20, 20, 255 ) : SAFE_OSD_MAKE_COLOR( 18, 18, 18, 255 ) ), 2.f );
		DrawFilledRect( { x + 1.f, y + 1.f, width - 2.f, 29.f }, ( cvarBrightMenu ? SAFE_OSD_MAKE_COLOR( 31, 31, 31, 255 ) : SAFE_OSD_MAKE_COLOR( 26, 26, 26, 255 ) ), 2.f );
		DrawMenuString( x + 8.f, y + 7.f, label, 16.f, 0, SafeOSD_Color::Gray );
	}

	if ( set ) {
		xStart = x;
		yStart = y;
		xOffset = 0.f;
		yOffset = 0.f;
	}

	lGroupboxName = label;
}

void Toggle( float x, float y, bool& value, const char* label )
{
	if ( CurrentEventType == MOUSE_DOWN )
	{
		if ( Rect( x, y, 12.f, 12.f ).Contains( lCursorPosition ) )
		{
			value = !value;
		}
	}

	if ( CurrentEventType == REPAINT )
	{
		DrawFilledRect( { x, y, 12.f, 12.f }, ( cvarBrightMenu ? SAFE_OSD_MAKE_COLOR( 38, 38, 38, 255 ) : SAFE_OSD_MAKE_COLOR( 23, 23, 23, 255 ) ), 2.f );
		if ( cvarBrightMenu )
			DrawFilledRect( { x + 1.f, y + 1.f, 10.f, 10.f }, value ? SAFE_OSD_MAKE_COLOR( 194, 100, 255, 255 ) : SAFE_OSD_MAKE_COLOR( 28, 28, 28, 255 ), 2.f );
		else
			DrawFilledRect( { x + 1.f, y + 1.f, 10.f, 10.f }, value ? SAFE_OSD_MAKE_COLOR( 194, 100, 255, 255 ) : SAFE_OSD_MAKE_COLOR( 23, 23, 23, 255 ), 2.f );
		DrawMenuString( x + 18.f, y - 3.f, label, 16.f, 0, SafeOSD_Color::Gray );
	}
}

void Toggle2( float x, float y, bool* value, const char* label, uint32_t color = SafeOSD_Color::Gray )
{
	if ( CurrentEventType == MOUSE_DOWN )
	{
		if ( Rect( x, y, 12.f, 12.f ).Contains( lCursorPosition ) )
		{
			*value = !*value;
		}
	}

	if ( CurrentEventType == REPAINT )
	{
		DrawFilledRect( { x, y, 12.f, 12.f }, ( cvarBrightMenu ? SAFE_OSD_MAKE_COLOR( 38, 38, 38, 255 ) : SAFE_OSD_MAKE_COLOR( 23, 23, 23, 255 ) ), 2.f );
		if ( cvarBrightMenu )
			DrawFilledRect( { x + 1.f, y + 1.f, 10.f, 10.f }, *value ? SAFE_OSD_MAKE_COLOR( 194, 100, 255, 255 ) : SAFE_OSD_MAKE_COLOR( 28, 28, 28, 255 ), 2.f );
		else
			DrawFilledRect( { x + 1.f, y + 1.f, 10.f, 10.f }, *value ? SAFE_OSD_MAKE_COLOR( 194, 100, 255, 255 ) : SAFE_OSD_MAKE_COLOR( 23, 23, 23, 255 ), 2.f );
		DrawMenuString( x + 18.f, y - 3.f, label, 16.f, 0, color );
	}
}

uint64_t lActiveCombo;

void SliderInt( float x, float y, int& value, float min, float max, const char* label, const char* unit )
{
	if ( CurrentEventType == MOUSE_DRAG && lActiveCombo == 0 )
	{
		if ( Rect( x - 1.f, y + 20.f, 168.f, 9.f ).Contains( lCursorPosition ) )
		{
			value = ( int )( ( ( max - min ) * ( lCursorPosition.x - x ) ) / 166.f );
		}
	}

	if ( CurrentEventType == REPAINT )
	{
		char buffer[ 8 ];
		crt::snprintf( buffer, 8, S( "%d%ls" ), value, unit );

		DrawMenuString( x, y, label, 16.f, 0, SafeOSD_Color::Gray );
		DrawMenuString( x + 166.f, y, buffer, 16.f, SAFE_OSD_FLAG_ALIGN_RIGHT, SafeOSD_Color::Gray );

		if ( cvarBrightMenu )
		{
			DrawFilledRect( { x, y + 20.f, 166.f, 9.f }, SAFE_OSD_MAKE_COLOR( 38, 38, 38, 255 ), 2.f );
			DrawFilledRect( { x + 1.f, y + 21.f, 164.f, 7.f }, SAFE_OSD_MAKE_COLOR( 28, 28, 28, 255 ), 2.f );
		}

		else
		{
			DrawFilledRect( { x, y + 20.f, 166.f, 9.f }, SAFE_OSD_MAKE_COLOR( 23, 23, 23, 255 ), 2.f );
		}

		if ( value < 0.5f )
			return;

		if ( cvarBrightMenu )
			DrawFilledRect( { x + 1.f, y + 21.f, ( ( ( value ) * 166.f ) / max ), 7.f }, SAFE_OSD_MAKE_COLOR( 194, 100, 255, 255 ), 2.f );
		else
			DrawFilledRect( { x, y + 20.f, ( ( ( value ) * 166.f ) / max ), 9.f }, SAFE_OSD_MAKE_COLOR( 194, 100, 255, 255 ), 2.f );
	}
}

void SliderFloat( float x, float y, float& value, float min, float max, const char* label, const char* fmt )
{
	if ( CurrentEventType == MOUSE_DRAG && lActiveCombo == 0 )
	{
		if ( Rect( x - 1.f, y + 20.f, 168.f, 9.f ).Contains( lCursorPosition ) )
		{
			value = min + ( max - min ) * ( ( lCursorPosition.x - x ) / 166.f );
		}
	}

	if ( CurrentEventType == REPAINT )
	{
		float percentage = ( value - min ) / ( max - min );

		char buffer[ 16 ];
		crt::snprintf( buffer, 16, fmt, value );

		DrawMenuString( x, y, label, 16.f, 0, SafeOSD_Color::Gray );
		DrawMenuString( x + 166.f, y, buffer, 16.f, SAFE_OSD_FLAG_ALIGN_RIGHT, SafeOSD_Color::Gray );

		if ( cvarBrightMenu )
		{
			DrawFilledRect( { x, y + 20.f, 166.f, 9.f }, SAFE_OSD_MAKE_COLOR( 38, 38, 38, 255 ), 2.f );
			DrawFilledRect( { x + 1.f, y + 21.f, 164.f, 7.f }, SAFE_OSD_MAKE_COLOR( 28, 28, 28, 255 ), 2.f );
		}

		else
		{
			DrawFilledRect( { x, y + 20.f, 166.f, 9.f }, SAFE_OSD_MAKE_COLOR( 23, 23, 23, 255 ), 2.f );
		}

		if ( percentage < 0.01f )
			return;

		if ( cvarBrightMenu )
			DrawFilledRect( { x + 1.f, y + 21.f, percentage * 167.f, 7.f }, SAFE_OSD_MAKE_COLOR( 194, 100, 255, 255 ), 2.f );
		else
			DrawFilledRect( { x, y + 20.f, percentage * 167.f, 9.f }, SAFE_OSD_MAKE_COLOR( 194, 100, 255, 255 ), 2.f );
	}
}


void SliderInt2( float x, float y, int* value, float min, float max, const char* label, const char* unit )
{
	if ( CurrentEventType == MOUSE_DRAG && lActiveCombo == 0 )
	{
		if ( Rect( x - 1.f, y + 20.f, 168.f, 9.f ).Contains( lCursorPosition ) )
		{
			*value = min + ( max - min ) * ( ( lCursorPosition.x - x ) / 166.f );
		}
	}

	if ( CurrentEventType == REPAINT )
	{
		float percentage = ( ( float )*value - min ) / ( max - min );

		char buffer[ 16 ];
		crt::snprintf( buffer, 16, S( "%d%ls" ), *value, unit );

		DrawMenuString( x, y, label, 16.f, 0, SafeOSD_Color::Gray );
		DrawMenuString( x + 167, y, buffer, 16.f, SAFE_OSD_FLAG_ALIGN_RIGHT, SafeOSD_Color::Gray );

		if ( cvarBrightMenu )
		{
			DrawFilledRect( { x, y + 20.f, 167.f, 9.f }, SAFE_OSD_MAKE_COLOR( 38, 38, 38, 255 ), 2.f );
			DrawFilledRect( { x + 1.f, y + 21.f, 165.f, 7.f }, SAFE_OSD_MAKE_COLOR( 28, 28, 28, 255 ), 2.f );
		}

		else
		{
			DrawFilledRect( { x, y + 20.f, 167.f, 9.f }, SAFE_OSD_MAKE_COLOR( 23, 23, 23, 255 ), 2.f );
		}

		if ( percentage < 0.01f )
			return;

		if ( cvarBrightMenu )
			DrawFilledRect( { x + 1.f, y + 21.f, percentage * 167.f, 7.f }, SAFE_OSD_MAKE_COLOR( 194, 100, 255, 255 ), 2.f );
		else
			DrawFilledRect( { x, y + 20.f, percentage * 167.f, 9.f }, SAFE_OSD_MAKE_COLOR( 194, 100, 255, 255 ), 2.f );
	}
}

uint64_t lActiveKeybind;
uint64_t lWaitingFrame;
bool lWaiting;

void Keybind( float x, float y, const char* label, int* key, bool show = false, float width = 70.f )
{
	y -= 1.f;

	uint64_t hash = utility::Hash( label );
	bool active = lActiveKeybind == hash;
	bool waiting = active && lWaiting;

	if ( CurrentEventType == MOUSE_DOWN && !waiting )
	{
		if ( Rect( x + 100.f, y, width, 12.f ).Contains( lCursorPosition ) )
		{
			lActiveKeybind = hash;
			lWaitingFrame = g_MenuFrameCount;
			lWaiting = true;
		}
	}

	if ( CurrentEventType == KEY_DOWN && active && g_MenuFrameCount != lWaitingFrame )
	{
		if ( CurrentKey == VK_ESCAPE && waiting )
		{
			lActiveKeybind = 0;
			lWaitingFrame = 0;
			lWaiting = false;
			waiting = false;
		}

		if ( waiting )
		{
			*key = CurrentKey;
			lActiveKeybind = 0;
			lWaitingFrame = 0;
			lWaiting = false;
		}
	}

	if ( CurrentEventType == REPAINT )
	{
		if ( show )
			DrawMenuString( x, y - 2.f, label, 16.f, 0, SafeOSD_Color::Gray );

		DrawFilledRect( { x + 100.f, y,     width, 14.f }, SAFE_OSD_MAKE_COLOR( 23, 23, 23, 255 ), 3.f );
		DrawFilledRect( { x + 101.f, y + 1.f, width - 2.f, 12.f }, SAFE_OSD_MAKE_COLOR( 26, 26, 26, 255 ), 3.f );

		if ( active && waiting )
		{
			DrawMenuString( x + 100.f + ( width * 0.5f ), y, S( "..." ), 12.f, SAFE_OSD_FLAG_ALIGN_CENTER, SafeOSD_Color::Gray );
		}

		else
		{
			DrawMenuString( x + 100.f + ( width * 0.5f ), y, KeyNames[ *key ], 12.f, SAFE_OSD_FLAG_ALIGN_CENTER, SafeOSD_Color::Gray );
		}
	}
}


uint64_t lActiveColor;

struct Color_ {
	union {
		struct {
			uint8_t a, b, g, r;
		};

		struct {
			uint32_t rgba;
		};
	};

	operator uint32_t() {
		return rgba;
	}
};

void ColorPicker( float x, float y, uint32_t* color, bool alpha, const char* label ) {
	uint64_t hash = utility::Hash( label );
	Color_* clr = ( Color_* )color;

	if ( CurrentEventType == MOUSE_DOWN )
	{
		if ( Rect( x, y, 20.f, 12.f ).Contains( lCursorPosition ) )
		{
			lActiveColor = lActiveColor == hash ? 0 : hash;
		}
	}

	if ( CurrentEventType == REPAINT )
	{
		DrawFilledRect( { x, y, 20.f, 12.f }, SAFE_OSD_MAKE_COLOR( 23, 23, 23, 255 ), 2.f );
		DrawFilledRect( { x + 1.f, y + 1.f, 18.f, 10.f }, SAFE_OSD_MAKE_COLOR( clr->r, clr->g, clr->b, clr->a ), 2.f );

		if ( lActiveColor == hash )
		{
			Groupbox( ( float )xPosition + 535.f, ( float )yPosition, 190.f, alpha ? 185.f : 150.f, label );
		}
	}

	if ( lActiveColor == hash )
	{
		int r, g, b, a;
		r = clr->r;
		g = clr->g;
		b = clr->b;
		a = clr->a;

		SliderInt( xPosition + 547.f, yPosition + 38.f, r, 0.f, 255.f, S( "R" ), S( "" ) );
		SliderInt( xPosition + 547.f, yPosition + 73.f, g, 0.f, 255.f, S( "G" ), S( "" ) );
		SliderInt( xPosition + 547.f, yPosition + 108.f, b, 0.f, 255.f, S( "B" ), S( "" ) );

		if ( alpha ) {
			SliderInt( xPosition + 547.f, yPosition + 143.f, a, 0.f, 255.f, S( "A" ), S( "" ) );
		}

		clr->r = r & 0xFF;
		clr->g = g & 0xFF;
		clr->b = b & 0xFF;
		clr->a = a & 0xFF;
	}
}

void Combo( float x, float y, const char* label, uint64_t chash, int* value, std::initializer_list<const char*> options ) {
	uint64_t hash = chash ? chash : utility::Hash( label );
	bool active = lActiveCombo == hash;

	if ( CurrentEventType == MOUSE_DOWN )
	{
		if ( Rect( x + 13.f, y + 20.f, 165.f, 23.f ).Contains(lCursorPosition) )
		{
			if ( lActiveCombo == 0 ) {
				lActiveCombo = hash;
			}

			else if ( active ) {
				lActiveCombo = 0;
			}
		}

		else if ( !Rect( x + 13.f, y + 43.f, 165.f, 23.f * options.size() ).Contains(lCursorPosition) && active )
		{
			lActiveCombo = 0;
		}

		if ( active )
		{
			for ( int i = 0; i < options.size(); i++ )
			{
				if ( Rect( x + 13.f, y + 43.f + ( ( float )i * 23.f ), 165.f, 23.f ).Contains(lCursorPosition) )
				{
					*value = i;
					lActiveCombo = 0;
				}
			}
		}
	}

	if ( CurrentEventType == REPAINT )
	{
		DrawMenuString( x + 13.f, y, label, 16.f, 0, SafeOSD_Color::Gray );
		DrawFilledRect( { x + 13.f, y + 20.f, 165.f, 23.f }, ( cvarBrightMenu ? SAFE_OSD_MAKE_COLOR( 28, 28, 28, 255 ) : SAFE_OSD_MAKE_COLOR( 23, 23, 23, 255 ) ), 2.f );
		DrawMenuString( x + 20.f, y + 23.f, options.begin()[ *value ], 16.f, 0, SafeOSD_Color::Gray );

		if ( active )
		{
			for ( int i = 0; i < options.size(); i++ )
			{
				DrawFilledRect( { x + 13.f, y + 43.f + ( ( float )i * 23.f ), 165.f, 23.f }, ( cvarBrightMenu ? SAFE_OSD_MAKE_COLOR( 28, 28, 28, 255 ) : SAFE_OSD_MAKE_COLOR( 23, 23, 23, 255 ) ) );
				DrawMenuString( x + 20.f, y + 43.f + ( ( float )i * 23.f ) + 2.f, options.begin()[ i ], 16.f, 0, Rect( x + 13.f, y + 43.f + ( ( float )i * 23.f ), 165.f, 23.f ).Contains(lCursorPosition) ? SafeOSD_Color::White : SafeOSD_Color::Gray );
			}
		}
	}
}

void MultiCombo( float x, float y, const char* label, uint64_t chash, std::initializer_list<std::pair<const char*, bool*>> options ) {
	uint64_t hash = chash ? chash : utility::Hash( label );
	bool active = lActiveCombo == hash;

	if ( CurrentEventType == MOUSE_DOWN )
	{
		if ( Rect( x + 13.f, y + 20.f, 165.f, 23.f ).Contains(lCursorPosition) )
		{
			if ( lActiveCombo == 0 ) {
				lActiveCombo = hash;
			}

			else if ( active ) {
				lActiveCombo = 0;
			}
		}
		
		else if ( !Rect( x + 13.f, y + 43.f, 165.f, 23.f * ( float )options.size() ).Contains(lCursorPosition) && active )
		{
			lActiveCombo = 0;
		}
		
		if ( active )
		{
			for ( int i = 0; i < options.size(); i++ )
			{
				if ( Rect( x + 13.f, y + 43.f + ( ( float )i * 23.f ), 165.f, 23.f ).Contains(lCursorPosition) )
				{
					*options.begin()[ i ].second = !*options.begin()[ i ].second;
				}
			}
		}
	}
		
	if ( CurrentEventType == REPAINT )
	{
		DrawMenuString( x + 13.f, y, label, 16.f, 0, SafeOSD_Color::Gray );
		DrawFilledRect( { x + 13.f, y + 20.f, 165.f, 23.f }, ( cvarBrightMenu ? SAFE_OSD_MAKE_COLOR( 28, 28, 28, 255 ) : SAFE_OSD_MAKE_COLOR( 23, 23, 23, 255 ) ), 2.f );
		
		if ( active )
		{
			for ( int i = 0; i < options.size(); i++ )
			{
				DrawFilledRect( { x + 13.f, y + 43.f + ( ( float )i * 23.f ), 165.f, 23.f }, ( cvarBrightMenu ? SAFE_OSD_MAKE_COLOR( 28, 28, 28, 255 ) : SAFE_OSD_MAKE_COLOR( 23, 23, 23, 255 ) ) );
		
				if ( *options.begin()[ i ].second )
					DrawMenuString( x + 20.f, y + 43.f + ( ( float )i * 23.f ) + 2.f, options.begin()[ i ].first, 16.f, 0, SAFE_OSD_MAKE_COLOR( 194, 100, 255, 255 ) );
				else
					DrawMenuString( x + 20.f, y + 43.f + ( ( float )i * 23.f ) + 2.f, options.begin()[ i ].first, 16.f, 0, Rect( x + 13.f, y + 43.f + ( ( float )i * 23.f ), 165.f, 23.f ).Contains(lCursorPosition) ? SafeOSD_Color::White : SafeOSD_Color::Gray );
			}
		}
		
		int true_count = 0;
		
		for ( int i = 0; i < options.size(); i++ )
		{
			if ( *options.begin()[ i ].second )
			{
				true_count++;
			}
		}
		
		char buffer[ 32 ];
		crt::snprintf( buffer, 32, S( "%d" ), true_count );

		if ( true_count == 0 )
			DrawMenuString( x + 20.f, y + 23.f, S( "-" ), 16.f, 0, SafeOSD_Color::Gray );
		
		else
			DrawMenuString( x + 20.f, y + 23.f, buffer, 16.f, 0, SafeOSD_Color::Gray );
	}
}

uint64_t lActiveButton;

void Button( float x, float y, const Vector2& ButtonSize, const char* m_Name, void* _function, float lol = 0.f )
{
	uint64_t hash = utility::Hash( m_Name );
	bool active = lActiveButton == hash;

	if ( CurrentEventType == MOUSE_DOWN )
	{
		if ( Rect( x, y, ButtonSize.x, ButtonSize.y ).Contains( lCursorPosition ) )
		{
			lActiveButton = hash;
		}
	}

	if ( CurrentEventType == MOUSE_UP )
	{
		if ( active )
		{
			( ( void( * )( ) )_function )( );
			lActiveButton = 0;
		}
	}

	if ( CurrentEventType == REPAINT )
	{
		DrawFilledRect( { x, y, ButtonSize.x, ButtonSize.y }, SAFE_OSD_MAKE_COLOR( 31, 31, 31, 255 ), 2.f );
		DrawFilledRect( { x + 1.f, y + 1.f, ButtonSize.x - 2.f, ButtonSize.y - 2.f }, ( cvarBrightMenu ? SAFE_OSD_MAKE_COLOR( 28, 28, 28, 255 ) : SAFE_OSD_MAKE_COLOR( 23, 23, 23, 255 ) ), 2.f );
		DrawMenuString( x + ButtonSize.x / 2.f, y + 3.f + lol, m_Name, 16.f, SAFE_OSD_FLAG_ALIGN_CENTER, active ? SAFE_OSD_MAKE_COLOR( 194, 100, 255, 255 ) : SafeOSD_Color::Gray );
	}
}

void TestTab( float x, float y, const char* name, int tab, int& _tab )
{
	if ( CurrentEventType == MOUSE_DOWN )
	{
		if ( Rect( x, y, 188.f, 35.f ).Contains( lCursorPosition ) )
		{
			_tab = tab;
		}
	}

	if ( CurrentEventType == REPAINT )
	{
		if ( _tab == tab )
		{
			DrawFilledRect( { x + 2.f, y, 188.f, 32.f }, SAFE_OSD_MAKE_COLOR( 20, 20, 20, 255 ) );
			DrawMenuString( x + 10.f, y + 7.f, name, 16.f, 0, SAFE_OSD_MAKE_COLOR( 194, 100, 255, 255 ) );
		}

		else
		{
			DrawMenuString( x + 10.f, y + 7.f, name, 16.f, 0, SafeOSD_Color::Gray );
		}
	}
}

struct Draggable {
	Rect location;
	float x;
	float y;
	POINT p1;
	POINT p2;
	bool locked;
};

Draggable lMenu = { Rect( 300.f, 300.f, 525.f, 40.f ), 300.f, 300.f };
Draggable lBelt = { Rect( 100.f, 100.f, 200.f, 154.f ), 100.f, 100.f };
Draggable lRadar = { Rect( 300.f, 300.f, 150.f, 150.f ), 300.f, 300.f };

void HandleDragging( Draggable* draggable ) {
	if ( CurrentEventType == MOUSE_DOWN ) {
		draggable->p1 = lCursorPosition;
		draggable->p2 = lCursorPosition;
		draggable->p1.x -= draggable->x;
		draggable->p1.y -= draggable->y;
	}

	if ( CurrentEventType == MOUSE_UP ) {
		draggable->locked = false;
	}

	if ( CurrentEventType == MOUSE_DRAG ) {
		if ( draggable->location.Contains( lCursorPosition ) && draggable->location.Contains( draggable->p2.x, draggable->p2.y ) || draggable->locked ) {
			draggable->x = ( float )lCursorPosition.x - draggable->p1.x;
			draggable->y = ( float )lCursorPosition.y - draggable->p1.y;
			draggable->locked = true;
		}
	}
}

void DrawMenuBackground( float xPosition, float yPosition ) {
	lMenu.location.x = xPosition;
	lMenu.location.y = yPosition;

	DrawFilledRect( { xPosition, yPosition, 525.f, 490.f }, cvarBrightMenu ? SAFE_OSD_MAKE_COLOR( 38, 38, 38, 255 ) : SAFE_OSD_MAKE_COLOR( 23, 23, 23, 255 ) );
	DrawFilledRect( { xPosition + 1.f, yPosition + 1.f, 523.f, 488.f }, SAFE_OSD_MAKE_COLOR( 15, 15, 15, 255 ) );

	DrawFilledRect( { xPosition + 1.f,   yPosition + 1.f, 523.f, 40.f }, cvarBrightMenu ? SAFE_OSD_MAKE_COLOR( 31, 31, 31, 255 ) : SAFE_OSD_MAKE_COLOR( 26, 26, 26, 255 ) );
	DrawFilledRect( { xPosition + 101.f, yPosition + 41.f, 1.f, 448.f }, cvarBrightMenu ? SAFE_OSD_MAKE_COLOR( 38, 38, 38, 255 ) : SAFE_OSD_MAKE_COLOR( 23, 23, 23, 255 ) );
	DrawFilledRect( { xPosition + 102.f, yPosition + 41.f, 422.f, 448.f }, SAFE_OSD_MAKE_COLOR( 18, 18, 18, 255 ) );

	DrawMenuString( xPosition + 10.f, yPosition + 11.f, S( "serotonin" ), 18.f, 0, SafeOSD_Color::White );
	DrawMenuString( xPosition + 68.f, yPosition + 11.f, S( ".clinic" ), 18.f, 0, SAFE_OSD_MAKE_COLOR( 194, 100, 255, 255 ) );
}

bool AcceptedDisclaimer = false;

void AcceptDisclaimer() {
	AcceptedDisclaimer = true;
}

Rect g_DisplaySize;

void DoWarning()
{
	if ( CurrentEventType == REPAINT ) {
		Groupbox( ( g_DisplaySize.w * 0.5f ) - 150.f, ( g_DisplaySize.h * 0.5f ) - 75.f, 300, 150, S( "Disclaimer" ) );
		DrawMenuString( ( g_DisplaySize.w * 0.5f ) - 130.f, ( g_DisplaySize.h * 0.5f ) - 30.f, S( "If you experience laggy visuals in game, press F1" ), 16.f, 0, SafeOSD_Color::Gray );
		DrawMenuString( ( g_DisplaySize.w * 0.5f ) - 130.f, ( g_DisplaySize.h * 0.5f ) - 12.f, S( "while in game to fix it." ), 16.f, 0, SafeOSD_Color::Gray );
	}

	Button( ( g_DisplaySize.w * 0.5f ) - 130.f, ( g_DisplaySize.h * 0.5f ) + 20.f, Vector2( 260.f, 30.f ), S( "OK" ), AcceptDisclaimer, 3.f );
}

extern const char* FormatStringA( char* format, ... );
extern const wchar_t* FormatStringW( wchar_t* format, ... );

void DrawBelt( void* player_ ) {
	Player* player = ( Player* )player_;
	lBelt.location.x = lBelt.x;
	lBelt.location.y = lBelt.y;
	float x = lBelt.x;
	float y = lBelt.y;

	DrawFilledRect( x, y, 200.f, 154.f, COL32( 23, 23, 23, 255 ) );
	DrawFilledRect( x + 1.f, y + 1.f, 198.f, 152.f, cvarBrightMenu ? COL32( 20, 20, 20, 255 ) : COL32( 18, 18, 18, 255 ) );
	DrawFilledRect( x, y, 200.f, 30.f, cvarBrightMenu ? COL32( 31, 31, 31, 255 ) : COL32( 26, 26, 26, 255 ) );

	player->mID == EntityRegistry::PLAYER ?
		DrawStringW( x + 8.f, y + 7.f, 16.f, UI_FONT, COL32( 128, 128, 128, 255 ), FormatStringW( S( L"%ws's Belt" ), player->mName._firstChar ) ) :
		DrawStringA( x + 8.f, y + 7.f, 16.f, UI_FONT, COL32( 128, 128, 128, 255 ), FormatStringA( S( "%s's Belt" ), uEntities.Get( player->mID )->mName ) );

	for ( int i = 0; i < 6; i++ ) {
		BeltItem* item = &player->mBeltItems[ i ];
		uint32_t color = item->mActive ? COL32( 194, 100, 255, 255 ) : COL32( 255, 255, 255, 255 );

		if ( item->mPresent ) {
			item->mAmount > 1 ?
				DrawStringW( x + 48.f, y + 38.f + ( i * 18.f ), 16.f, UI_FONT, color, FormatStringW( S( L"%ws (%dx)" ), item->mName._firstChar, item->mAmount ) ) :
				DrawStringW( x + 48.f, y + 38.f + ( i * 18.f ), 16.f, UI_FONT, color, FormatStringW( S( L"%ws" ), item->mName._firstChar ) );

			DrawStringA( x + 10.f, y + 38.f + ( i * 18.f ), 16.f, UI_FONT, COL32( 128, 128, 128, 255 ), FormatStringA( S( "Slot %d:" ), i + 1 ) );
		}

		else {
			DrawStringA( x + 48.f, y + 38.f + ( i * 18.f ), 16.f, UI_FONT, COL32( 255, 255, 255, 255 ), S( "None" ) );
			DrawStringA( x + 10.f, y + 38.f + ( i * 18.f ), 16.f, UI_FONT, COL32( 128, 128, 128, 255 ), FormatStringA( S( "Slot %d:" ), i + 1 ) );
		}
	}
}

void DrawRadar() {
	lRadar.location.x = lRadar.x - cvarRadar.mRadius;
	lRadar.location.y = lRadar.y - cvarRadar.mRadius;
	lRadar.location.w = cvarRadar.mRadius * 2.f;
	lRadar.location.h = cvarRadar.mRadius * 2.f;
	float x = lRadar.x;
	float y = lRadar.y;

	DrawFilledCircle( x, y, cvarRadar.mRadius, SAFE_OSD_MAKE_COLOR( 0, 0, 0, 128 ) );
	DrawFilledCircle( x, y, 4.f, SAFE_OSD_MAKE_COLOR( 150, 150, 150, 255 ) );

	DrawCircle( x, y, cvarRadar.mRadius * 0.33f, 1.f, SAFE_OSD_MAKE_COLOR( 150, 150, 150, 128 ) );
	DrawCircle( x, y, cvarRadar.mRadius * 0.66f, 1.f, SAFE_OSD_MAKE_COLOR( 150, 150, 150, 128 ) );
}

void DrawRadarBlip( Vector3 cameraPosition, Vector3 position, float cameraYaw, uint32_t color ) {
	Vector3 delta = position - cameraPosition;
	float yaw = ( -crt::atan2f( delta.x, -delta.z ) ) - cameraYaw;
	float distance = delta.Length2D() / cvarRadar.mScale;
	float sy = crt::sinf( yaw ), cy = crt::cosf( yaw );
	float x = sy * distance;
	float y = cy * distance;

	float lengthSqr = ( x * x + y * y );
	if ( lengthSqr > _pow2f( cvarRadar.mRadius ) )
		return;

	DrawFilledCircle( lRadar.location.x + cvarRadar.mRadius - x, lRadar.location.y + cvarRadar.mRadius + y, 4.f, color );
}

void DrawCrosshair( float x, float y, float S, float G, int T, float oS )
{
	float tmp = oS;
	oS = crt::ceilf( oS );

	int Rcl = 0;
	int Dlt = 0;

	Color_ clr = *( Color_* )&cvarCrosshair.mColor.mValue;
	uint32_t black = SAFE_OSD_MAKE_COLOR( 0, 0, 0, clr.a );

	if ( cvarCrosshair.mOutline ) 
	{
		if ( oS > 0 )
		{
			DrawFilledRect( { x - G - S - oS + Rcl + Dlt, y - T / 2, oS - Dlt, ( float )T }, black );
			DrawFilledRect( { x - G - S - oS + Rcl + Dlt, y - oS - T / 2, S + oS - Dlt, oS }, black );
			DrawFilledRect( { x + G - oS - Rcl + T % 2, y - T / 2, oS - Dlt, ( float )T }, black );
			DrawFilledRect( { x + G - oS - Rcl + T % 2, y - oS - T / 2, S + oS - Dlt, oS }, black );
			DrawFilledRect( { x - oS - T / 2, y - G - S + Rcl + Dlt, oS, S - Dlt }, black );
			DrawFilledRect( { x - oS - T / 2, y - G - S - oS + Rcl + Dlt, T + oS, oS - Dlt }, black );
			DrawFilledRect( { x - oS - T / 2, y + G - Rcl + T % 2, oS, S - Dlt }, black );
			DrawFilledRect( { x - oS - T / 2, y + G - oS - Rcl + T % 2, T + oS, oS - Dlt }, black );
		}

		if ( ( int )tmp / 1 == tmp )
		{
			DrawFilledRect( { x - G - S - oS + Rcl + Dlt, y + T - T / 2, S + oS - Dlt, oS }, black );
			DrawFilledRect( { x - G + Rcl + Dlt, y - oS - T / 2, oS - Dlt, T + 2 * oS }, black );
			DrawFilledRect( { x + G - oS - Rcl + T % 2, y + T - T / 2, S + oS - Dlt, oS }, black );
			DrawFilledRect( { x + G + S - Rcl + T % 2, y - oS - T / 2, oS - Dlt, T + 2 * oS }, black );
			DrawFilledRect( { x - oS - T / 2, y - G + Rcl + Dlt, T + oS, oS - Dlt }, black );
			DrawFilledRect( { x + T - T / 2, y - G - S - oS + Rcl + Dlt, oS, S + 2 * oS - Dlt }, black );
			DrawFilledRect( { x - oS - T / 2, y + G + S - Rcl + T % 2, T + oS, oS - Dlt }, black );
			DrawFilledRect( { x + T - T / 2, y + G - oS - Rcl + T % 2, oS, S + 2 * oS - Dlt }, black );
		}
	}

	uint32_t color = cvarCrosshair.mColor;

	DrawFilledRect( { x + Rcl + Dlt - G - S, y - T / 2, S - Dlt, ( float )T }, color );
	DrawFilledRect( { x - Rcl + G + T % 2, y - T / 2,  S - Dlt, ( float )T }, color );
	DrawFilledRect( { x - T / 2, y + Rcl + Dlt - G - S,  ( float )T, S - Dlt }, color );
	DrawFilledRect( { x - T / 2, y - Rcl + G + T % 2, ( float )T,  S - Dlt }, color );
}

void SaveConfig() {
	config::Save( S( "Config.ini" ) );
}

void LoadConfig() {
	config::Load( S( "Config.ini" ) );
}

#define VISUAL_OPTIONS( Name, Visual ) \
	Toggle2( xStart + 10.f, yStart + 39.f + yOffset, &Visual.mEnabled, S( Name ) ); \
	ColorPicker( xStart + 160.f, yStart + 39.f + yOffset, &Visual.mColor, false, S( Name " Color" ) ); \
	yOffset += 20.f;

#define VISUAL_OPTIONS2( Name, Visual ) { \
	Toggle2( xStart + 10.f, yStart + 39.f + yOffset, &Visual.mEnabled, S( "Enabled" ) ); \
	char buffer[ 64 ]; crt::snprintf( buffer, 64, S( "%s Color" ), S( Name ) ); \
	ColorPicker( xStart + 160.f, yStart + 39.f + yOffset, &Visual.mColor, false, buffer ); \
	yOffset += 20.f; }

#define TOGGLE( Name, Bool ) { \
	Toggle2( xStart + 10.f, yStart + 39.f + yOffset, &Bool, S( Name ) ); \
	yOffset += 20.f; } \


void EventBus( EventType Event ) {
	CurrentEventType = Event;

	HandleDragging( &lMenu );
	HandleDragging( &lBelt );
	HandleDragging( &lRadar );

	xPosition = lMenu.x;
	yPosition = lMenu.y;

	if ( !AcceptedDisclaimer )
		DoWarning();

	if ( Event == REPAINT )
		DrawMenuBackground( ( float )xPosition, ( float )yPosition );

	Tab( xPosition, yPosition + 50.f, S( "Combat" ), Tabs::Combat );
	Tab( xPosition, yPosition + 85.f, S( "Visuals" ), Tabs::Visuals );
	Tab( xPosition, yPosition + 120.f, S( "World" ), Tabs::World );
	Tab( xPosition, yPosition + 155.f, S( "Misc" ), Tabs::Misc );
	Tab( xPosition, yPosition + 190.f, S( "Settings" ), Tabs::Settings );

	switch ( SelectedTab )
	{
	case Combat:
		SubTab( xPosition + 234.f, yPosition, S( "Main" ), Combat1, SelectedCombatSubTab );
		SubTab( xPosition + 320.f, yPosition, S( "Other" ), Combat2, SelectedCombatSubTab );
		switch ( SelectedCombatSubTab )
		{
		case Combat1:
			Groupbox( xPosition + 116.f, yPosition + 55.f, 190.f, 420.f, S( "Aimbot" ) );
			Toggle2( xPosition + 126.f, yPosition + 94.f, &cvarAimbot.mEnabled, S( "Enabled" ) );
			Keybind( xPosition + 126.f, yPosition + 94.f, S( "Aimbot Key" ), &cvarAimbot.mKey.mValue );
			Toggle2( xPosition + 126.f, yPosition + 170.f, &cvarAimbot.mDrawFOV, S( "Draw FOV" ) );
			ColorPicker( xPosition + 276.f, yPosition + 170.f, &cvarAimbot.mFOVColor, true, S( "Aimbot FOV Color" ) );
			SliderInt2( xPosition + 128.f, yPosition + 190.f, &cvarAimbot.mFOV, 0.f, 1600.f, S( "Field Of View" ), S( "px" ) );

			if ( cvarAimbot.mType == 0 ) {
				SliderFloat( xPosition + 128.f, yPosition + 230.f, cvarAimbot.mRecoil.mValue, 0.f, 1.f, S( "Recoil" ), S( "%.2f" ) );
				SliderFloat( xPosition + 128.f, yPosition + 270.f, cvarAimbot.mSmoothing.mValue, 0.f, 1.f, S( "Smoothing" ), S( "%.2f" ) );
				SliderFloat( xPosition + 128.f, yPosition + 310.f, cvarAimbot.mSnap.mValue, 0.f, 1.f, S( "Snap" ), S( "%.2f" ) );
			}

			MultiCombo( xPosition + 116.f, cvarAimbot.mType == 0 ? yPosition + 350.f : yPosition + 230.f, S( "Target Bones" ), 0, {
				{ S( "Head" ), &cvarAimbot.mTargetHead },
				{ S( "Neck" ), &cvarAimbot.mTargetNeck },
				{ S( "Upper Spine" ), &cvarAimbot.mTargetUpperSpine },
				{ S( "Lower Spine" ), &cvarAimbot.mTargetLowerSpine },
				{ S( "Legs" ), &cvarAimbot.mTargetLegs }
			});

			Combo( xPosition + 116.f, yPosition + 114.f, S( "Aimbot Type" ), 0, &cvarAimbot.mType, { S( "Normal" ), S( "Silent" ) } );

			Groupbox( xPosition + 320, yPosition + 55, 190, 140, S( "Recoil" ) );
			Toggle2( xPosition + 330, yPosition + 94, &cvarRecoilModifier.mEnabled, S( "Recoil Modifier" ) );
			SliderFloat( xPosition + 332, yPosition + 115, cvarRecoilModifier.mYawScale.mValue, 0.f, 1.f, S( "Yaw Scale" ), S( "%.2f" ) );
			SliderFloat( xPosition + 332, yPosition + 154, cvarRecoilModifier.mPitchScale.mValue, 0.f, 1.f, S( "Pitch Scale" ), S( "%.2f" ) );

			Groupbox( xPosition + 320, yPosition + 55 + 154, 190, 102, S( "Spread" ) );
			Toggle2( xPosition + 330, yPosition + 94 + 154, &cvarSpreadModifier.mEnabled, S( "Spread Modifier" ) );
			SliderFloat( xPosition + 332, yPosition + 115 + 154, cvarSpreadModifier.mScale.mValue, 0.f, 1.f, S( "Scale" ), S( "%.2f" ) );

			Groupbox( xPosition + 320, yPosition + 325, 190, 150, S( "Weapon Modifications" ) );
			Toggle2( xPosition + 330, yPosition + 324 + 39, &cvarWeaponModifications.mRemoveSway, S( "Remove Sway" ) );
			Toggle2( xPosition + 330, yPosition + 324 + 59, &cvarWeaponModifications.mForceAutomatic, S( "Force Automatic" ) );
			Toggle2( xPosition + 330, yPosition + 324 + 79, &cvarWeaponModifications.mInstantEoka, S( "Instant Eoka" ) );

			break;
		case Combat2:
			Groupbox( xPosition + 116, yPosition + 55, 190, 420, S( "Other" ) );
			Toggle2( xPosition + 126.f, yPosition + 94, &cvarAimbot.mTargetLine, S( "Target Line" ) );
			ColorPicker( xPosition + 276, yPosition + 94, &cvarAimbot.mTargetLineColor, true, S( "Target Line Color" ) );

			Groupbox( xPosition + 320, yPosition + 55, 190, 420, S( "Settings" ) );
			MultiCombo( xPosition + 320, yPosition + 94, S( "Targets" ), 0, {
				{ S( "Players" ), &cvarAimbot.mTargetPlayers },
				{ S( "Scientists" ), &cvarAimbot.mTargetScientists }
			} );

			Toggle2( xPosition + 126.f, yPosition + 114, &cvarHitOverride.mEnabled, S( "Hit Override" ) );
			Combo( xPosition + 116, yPosition + 134, S( "Bone" ), 4015, &cvarHitOverride.mBone, { S( "Head" ), S( "Chest" ), S( "Leg" ) } );

			////Toggle2(xPosition + 330, yPosition + 94, &AimTargetVisibleOnly, S("Target Visible Only"));
			//Toggle2( xPosition + 330, yPosition + 94, &AimTargetWounded, S( "Target Wounded" ) );
			//Toggle2( xPosition + 330, yPosition + 114, &AimTargetScientists, S( "Target Scientists" ) );
			//Toggle2( xPosition + 330, yPosition + 134, &AimTargetLine, S( "Aim Target Line" ) );
			//AimbotTargetLineColorPicker.DoColorPicker( xPosition + 480, yPosition + 134, &AimTargetLineColor, S( "Aim Target Line Color" ), true );
			break;
		}
		break;
	case Visuals:
		SubTab( xPosition + 234, yPosition, S( "Players" ), Visuals1, SelectedVisualsSubTab );
		SubTab( xPosition + 320, yPosition, S( "Scientists" ), Visuals2, SelectedVisualsSubTab );
		switch ( SelectedVisualsSubTab )
		{
		case Visuals1:
			Groupbox( xPosition + 116, yPosition + 55, 190, 420, S( "ESP" ) );
			Toggle2( xPosition + 126, yPosition + 94, &cvarPlayers.mEnabled, S( "Enabled" ) );
			Toggle2( xPosition + 126, yPosition + 114, &cvarPlayers.mBox, S( "Box" ) );
			ColorPicker( xPosition + 276, yPosition + 114, &cvarPlayers.mBoxColor, false, S( "Player Box Color" ) );
			Toggle2( xPosition + 126, yPosition + 190, &cvarPlayersInventoryFlags, S( "Inventory Flags" ) );
			ColorPicker( xPosition + 276, yPosition + 190, &cvarPlayersInventoryFlagsColor, false, S( "Inventory Flags Color" ) );
			Toggle2( xPosition + 126, yPosition + 266, &cvarPlayers.mSkeleton, S( "Skeleton" ) );
			ColorPicker( xPosition + 276, yPosition + 266, &cvarPlayers.mSkeletonColor, true, S( "Player Skeleton Color" ) );
			Toggle2( xPosition + 126, yPosition + 286, &cvarPlayers.mName, S( "Name" ) );
			ColorPicker( xPosition + 276, yPosition + 286, &cvarPlayers.mNameColor, false, S( "Player Name Color" ) );
			Toggle2( xPosition + 126, yPosition + 306, &cvarPlayers.mDistance, S( "Distance" ) );
			ColorPicker( xPosition + 276, yPosition + 306, &cvarPlayers.mDistanceColor, false, S( "Player Distance Color" ) );
			Toggle2( xPosition + 126, yPosition + 326, &cvarPlayers.mHeldItem, S( "Held Item" ) );
			ColorPicker( xPosition + 276, yPosition + 326, &cvarPlayers.mHeldItemColor, false, S( "Player Held Item Color" ) );
			Toggle2( xPosition + 126, yPosition + 346, &cvarPlayersTeamID, S( "Team ID" ) );
			ColorPicker( xPosition + 276, yPosition + 346, &cvarPlayersTeamIDColor, false, S( "Player Team ID Color" ) );
			SliderInt2( xPosition + 128, yPosition + 367, &cvarPlayers.mMaximumDistance, 0.f, 500.f, S( "Maximum Distance" ), S( "m" ) );

			MultiCombo( xPosition + 116, yPosition + 210, S( "Flags" ), 0, { 
				{ S( "C4" ), &cvarPlayersInventoryFlagsC4 }, 
				{ S( "Rocket Launcher" ), &cvarPlayersInventoryFlagsLauncher },
				{ S( "Satchel Charge" ), &cvarPlayersInventoryFlagsSatchel }
			} );

			Combo( xPosition + 116, yPosition + 134, S( "Box Type" ), 400, &cvarPlayers.mBoxType, { S( "Normal" ), S( "Corner" ) } );

			Groupbox( xPosition + 320, yPosition + 55, 190, 294, S( "Options" ) );
			Toggle2( xPosition + 330, yPosition + 94, &cvarPlayers.mBelt, S( "Belt" ) );
			SliderInt2( xPosition + 332, yPosition + 115, &cvarPlayers.mBeltFOV, 0.f, 500.f, S( "Belt FOV" ), S( "px" ) );
			Toggle2( xPosition + 330, yPosition + 158, &cvarWounded.mEnabled, S( "Wounded" ) );
			ColorPicker( xPosition + 480, yPosition + 158, &cvarWounded.mColor, false, S( "Player Wounded Color" ) );
			SliderInt2( xPosition + 332, yPosition + 179, &cvarWounded.mMaximumDistance, 0.f, 500.f, S( "Wounded Distance" ), S( "m" ) );
			Toggle2( xPosition + 330, yPosition + 222, &cvarSleeper.mEnabled, S( "Sleepers" ) );
			ColorPicker( xPosition + 480, yPosition + 222, &cvarSleeper.mColor, false, S( "Player Sleeper Color" ) );
			SliderInt2( xPosition + 332, yPosition + 243, &cvarSleeper.mMaximumDistance, 0.f, 500.f, S( "Sleeper Distance" ), S( "m" ) );
			Toggle2( xPosition + 330, yPosition + 286, &cvarCorpse.mEnabled, S( "Corpses" ) );
			ColorPicker( xPosition + 480, yPosition + 286, &cvarCorpse.mColor, false, S( "Player Corpse Color" ) );
			SliderInt2( xPosition + 332, yPosition + 307, &cvarCorpse.mMaximumDistance, 0.f, 500.f, S( "Corpse Distance" ), S( "m" ) );
			
			Groupbox( xPosition + 320, yPosition + 363, 190, 112, S( "Friends" ) );
			Toggle2( xPosition + 330, yPosition + 402, &cvarPlayersDrawFriends, S( "Enabled" ) );
			ColorPicker( xPosition + 480, yPosition + 402, &cvarPlayersFriendColor, false, S( "Friend Color" ) );
			Toggle2( xPosition + 330, yPosition + 422, &cvarPlayersFriendTeam, S( "Friend Team" ) );
			Keybind( xPosition + 330, yPosition + 444, S( "Add Friend" ), &cvarPlayersAddFriendKey, true );
			break;
		case Visuals2:
			Groupbox( xPosition + 116, yPosition + 55, 190, 420, S( "ESP" ) );
			Toggle2( xPosition + 126, yPosition + 94, &cvarScientists.mEnabled, S( "Enabled" ) );
			Toggle2( xPosition + 126, yPosition + 114, &cvarScientists.mBox, S( "Box" ) );
			ColorPicker( xPosition + 276, yPosition + 114, &cvarScientists.mBoxColor, false, S( "Player Box Color" ) );
			Toggle2( xPosition + 126, yPosition + 190, &cvarScientists.mSkeleton, S( "Skeleton" ) );
			ColorPicker( xPosition + 276, yPosition + 190, &cvarScientists.mSkeletonColor, true, S( "Scientist Skeleton Color" ) );
			Toggle2( xPosition + 126, yPosition + 210, &cvarScientists.mName, S( "Name" ) );
			ColorPicker( xPosition + 276, yPosition + 210, &cvarScientists.mNameColor, false, S( "Scientist Name Color" ) );
			Toggle2( xPosition + 126, yPosition + 230, &cvarScientists.mDistance, S( "Distance" ) );
			ColorPicker( xPosition + 276, yPosition + 230, &cvarScientists.mDistanceColor, false, S( "Scientist Distance Color" ) );
			Toggle2( xPosition + 126, yPosition + 250, &cvarScientists.mHeldItem, S( "Held Item" ) );
			ColorPicker( xPosition + 276, yPosition + 250, &cvarScientists.mHeldItemColor, false, S( "Scientist Held Item Color" ) );
			Combo( xPosition + 116, yPosition + 134, S("Box Type"), 800, &cvarScientists.mBoxType, { S( "Normal" ), S( "Corner" ) } );
			SliderInt2( xPosition + 128, yPosition + 271, &cvarScientists.mMaximumDistance, 0.f, 500.f, S( "Maximum Distance" ), S( "m" ) );

			Groupbox( xPosition + 320, yPosition + 55, 190, 420, S( "Options" ) );
			Toggle2( xPosition + 330, yPosition + 94, &cvarScientists.mBelt, S( "Belt" ) );
			SliderInt2( xPosition + 332, yPosition + 115, &cvarScientists.mBeltFOV, 0.f, 500.f, S( "Belt FOV" ), S( "px" ) );
			break;
		}
		break;
	case World:
		SubTab( xPosition + 165, yPosition, S( "World" ), TestSubTabs::Test1, SelectedTestSubTab );
		SubTab( xPosition + 239, yPosition, S( "Loot" ), TestSubTabs::Test2, SelectedTestSubTab );
		SubTab( xPosition + 313, yPosition, S( "Vehicles" ), TestSubTabs::Test3, SelectedTestSubTab );
		SubTab( xPosition + 387, yPosition, S( "Traps" ), TestSubTabs::Test4, SelectedTestSubTab );

		switch ( SelectedTestSubTab )
		{
		case Test1:
			Groupbox( xPosition + 116, yPosition + 55, 190, 420, S( "Options" ) );
			TestTab( xPosition + 115, yPosition + 85, S( "Resources" ), 0, TestTabIndex );
			TestTab( xPosition + 115, yPosition + 120, S( "Collectables" ), 1, TestTabIndex );
			TestTab( xPosition + 115, yPosition + 155, S( "Berries" ), 2, TestTabIndex );
			TestTab( xPosition + 115, yPosition + 190, S( "Animals" ), 3, TestTabIndex );
			TestTab( xPosition + 115, yPosition + 225, S( "Deployables" ), 4, TestTabIndex );
			TestTab( xPosition + 115, yPosition + 260, S( "Tool Cupboard" ), 5, TestTabIndex );
			TestTab( xPosition + 115, yPosition + 295, S( "Backpack" ), 6, TestTabIndex );
			TestTab( xPosition + 115, yPosition + 330, S( "Dropped Items" ), 7, TestTabIndex );
			TestTab( xPosition + 115, yPosition + 365, S( "Raids" ), 8, TestTabIndex );

			switch ( TestTabIndex )
			{
			case 0:
				Groupbox( xPosition + 320, yPosition + 55, 190, 420, S( "Resources" ), true );

				VISUAL_OPTIONS( "Stone Ore", cvarStoneOre );
				VISUAL_OPTIONS( "Metal Ore", cvarMetalOre );
				VISUAL_OPTIONS( "Sulfur Ore", cvarSulfurOre );
				VISUAL_OPTIONS( "Wood Pile", cvarWoodPile );

				SliderInt2( xPosition + 332, yPosition + yOffset + 95.f, &cvarResourcesMaximumDistance, 0.f, 500.f, S( "Maximum Distance" ), S( "m" ) );
				break;
			case 1:
				Groupbox( xPosition + 320, yPosition + 55, 190, 420, S( "Collectables" ), true );

				VISUAL_OPTIONS( "Hemp", cvarHemp );
				VISUAL_OPTIONS( "Mushroom", cvarMushroom );
				VISUAL_OPTIONS( "Pumpkin", cvarPumpkin );
				VISUAL_OPTIONS( "Corn", cvarCorn );
				VISUAL_OPTIONS( "Potato", cvarPotato );
				VISUAL_OPTIONS( "Stone", cvarStone );
				VISUAL_OPTIONS( "Metal", cvarMetal );
				VISUAL_OPTIONS( "Sulfur", cvarSulfur );
				VISUAL_OPTIONS( "Wood", cvarWood );

				SliderInt2( xPosition + 332, yPosition + yOffset + 95.f, &cvarCollectablesMaximumDistance, 0.f, 500.f, S( "Maximum Distance" ), S( "m" ) );
				break;
			case 2:
				Groupbox( xPosition + 320, yPosition + 55, 190, 420, S( "Berries" ), true );

				VISUAL_OPTIONS( "Black Berry", cvarBlackBerry );
				VISUAL_OPTIONS( "Blue Berry", cvarBlueBerry );
				VISUAL_OPTIONS( "Green Berry", cvarGreenBerry );
				VISUAL_OPTIONS( "Red Berry", cvarRedBerry );
				VISUAL_OPTIONS( "White Berry", cvarWhiteBerry );
				VISUAL_OPTIONS( "Yellow Berry", cvarYellowBerry );

				SliderInt2( xPosition + 332, yPosition + yOffset + 95.f, &cvarBerriesMaximumDistance, 0.f, 500.f, S( "Maximum Distance" ), S( "m" ) );
				break;
			case 3:
				Groupbox( xPosition + 320, yPosition + 55, 190, 420, S( "Animals" ), true );

				VISUAL_OPTIONS( "Bear", cvarBear );
				VISUAL_OPTIONS( "Boar", cvarBoar );
				VISUAL_OPTIONS( "Chicken", cvarChicken );
				VISUAL_OPTIONS( "Horse", cvarHorse );
				VISUAL_OPTIONS( "Stag", cvarStag );
				VISUAL_OPTIONS( "Wolf", cvarWolf );
				VISUAL_OPTIONS( "Shark", cvarShark );
				VISUAL_OPTIONS( "Bee Swarm", cvarBeeSwarm );
				VISUAL_OPTIONS( "Tiger", cvarTiger );
				VISUAL_OPTIONS( "Panther", cvarPanther );
				VISUAL_OPTIONS( "Crocodile", cvarCrocodile );
				VISUAL_OPTIONS( "Snake", cvarSnake );

				SliderInt2( xPosition + 332, yPosition + yOffset + 95.f, &cvarAnimalsMaximumDistance, 0.f, 500.f, S( "Maximum Distance" ), S( "m" ) );
				break;
			case 4:
				Groupbox( xPosition + 320, yPosition + 55, 190, 420, S( "Deployables" ), true );

				VISUAL_OPTIONS( "Vending Machine", cvarVendingMachine );
				VISUAL_OPTIONS( "Tier 1 Workbench", cvarWB1 );
				VISUAL_OPTIONS( "Tier 2 Workbench", cvarWB2 );
				VISUAL_OPTIONS( "Tier 3 Workbench", cvarWB3 );
				VISUAL_OPTIONS( "Sleeping Bag", cvarSleepingBag );
				VISUAL_OPTIONS( "Bed", cvarBed );

				SliderInt2( xPosition + 332, yPosition + yOffset + 95.f, &cvarDeployablesMaximumDistance, 0.f, 500.f, S( "Maximum Distance" ), S( "m" ) );
				break;
			case 5:
				Groupbox( xPosition + 320, yPosition + 55, 190, 420, S( "Tool Cupboard" ), true );
				VISUAL_OPTIONS2( "Tool Cupboard", cvarToolCupboard );
				TOGGLE( "Upkeep", cvarToolCupboardUpkeep );
				SliderInt2( xPosition + 332, yPosition + yOffset + 95.f, &cvarToolCupboard.mMaximumDistance, 0.f, 500.f, S( "Maximum Distance" ), S( "m" ) );
				break;
			case 6:
				Groupbox( xPosition + 320, yPosition + 55, 190, 420, S( "Backpack" ), true );
				VISUAL_OPTIONS2( "Backpack", cvarBackpack );
				SliderInt2( xPosition + 332, yPosition + yOffset + 95.f, &cvarBackpack.mMaximumDistance, 0.f, 500.f, S( "Maximum Distance" ), S( "m" ) );
				break;
			case 7:
				Groupbox( xPosition + 320, yPosition + 55, 190, 420, S( "Dropped Items" ), true );

				VISUAL_OPTIONS( "Weapons", cvarDroppedWeapon );
				VISUAL_OPTIONS( "Construction", cvarDroppedConstruction );
				VISUAL_OPTIONS( "Items", cvarDroppedItems );
				VISUAL_OPTIONS( "Resources", cvarDroppedResources );
				VISUAL_OPTIONS( "Attire", cvarDroppedAttire );
				VISUAL_OPTIONS( "Tools", cvarDroppedTool );
				VISUAL_OPTIONS( "Medical", cvarDroppedMedical );
				VISUAL_OPTIONS( "Food", cvarDroppedFood );
				VISUAL_OPTIONS( "Ammunition", cvarDroppedAmmunition );
				VISUAL_OPTIONS( "Traps", cvarDroppedTraps );
				VISUAL_OPTIONS( "Misc", cvarDroppedMisc );
				VISUAL_OPTIONS( "Components", cvarDroppedComponent );
				VISUAL_OPTIONS( "Electrical", cvarDroppedElectrical );
				VISUAL_OPTIONS( "Fun", cvarDroppedFun );

				SliderInt2( xPosition + 332, yPosition + yOffset + 95.f, &cvarDroppedItemsMaximumDistance, 0.f, 500.f, S( "Maximum Distance" ), S( "m" ) );
				break;
			case 8:
				Groupbox( xPosition + 320, yPosition + 55, 190, 420, S( "Raids" ), true );
				Toggle2( xPosition + 330.f, yPosition + 94, &cvarRaids.mEnabled, S( "Enabled" ) );
				ColorPicker( xPosition + 480, yPosition + 94, &cvarRaids.mColor, false, S( "Raids Color" ) );
				SliderInt2( xPosition + 332, yPosition + 171, &cvarRaids.mMaximumTime, 0.f, 1800.f, S( "Maximum Time" ), S( "s" ) );
				SliderInt2( xPosition + 332, yPosition + 210, &cvarRaids.mMaximumDistance, 0.f, 10000.f, S( "Maximum Distance" ), S( "m" ) );

				MultiCombo( xPosition + 320, yPosition + 115, S( "Explosives" ), 0, {
					{ S( "Rocket" ), &cvarRaids.mRocket },
					{ S( "Incendiary Rocket" ), &cvarRaids.mIncendiaryRocket },
					{ S( "Explosive Ammo" ), &cvarRaids.mExplosiveAmmo },
					{ S( "C4" ), &cvarRaids.mTimedExplosive },
					{ S( "Satchel Charge" ), &cvarRaids.mSatchelCharge },
					{ S( "HE Grenade" ), &cvarRaids.mHEGrenade },
					{ S( "MLRS" ), &cvarRaids.mMLRSRocket }
				} );
			}
			break;
		case Test2:
			Groupbox( xPosition + 116, yPosition + 55, 190, 420, S( "Options" ) );
			TestTab( xPosition + 115, yPosition + 85, S( "Barrels" ), 0, TestTabIndex2 );
			TestTab( xPosition + 115, yPosition + 120, S( "Crates" ), 1, TestTabIndex2 );
			TestTab( xPosition + 115, yPosition + 155, S( "Hackable Crate" ), 2, TestTabIndex2 );
			TestTab( xPosition + 115, yPosition + 190, S( "Supply Drop" ), 3, TestTabIndex2 );

			switch ( TestTabIndex2 )
			{
			case 0: {
				Groupbox( xPosition + 320, yPosition + 55, 190, 420, S( "Barrels" ), true );

				VISUAL_OPTIONS( "Red Barrel", cvarRedBarrel );
				VISUAL_OPTIONS( "Blue Barrel", cvarBlueBarrel );
				VISUAL_OPTIONS( "Oil Barrel", cvarOilBarrel );
				VISUAL_OPTIONS( "Diesel Barrel", cvarDieselBarrel );

				SliderInt2( xPosition + 332, yPosition + yOffset + 95.f, &cvarBarrelsMaximumDistance, 0.f, 500.f, S( "Maximum Distance" ), S( "m" ) );
				break;
			}
			case 1:
				Groupbox( xPosition + 320, yPosition + 55, 190, 420, S( "Crates" ), true );

				VISUAL_OPTIONS( "Minecart", cvarMinecart );
				VISUAL_OPTIONS( "Vehicle Parts", cvarVehicleParts );
				VISUAL_OPTIONS( "Tech Parts", cvarTechParts );
				VISUAL_OPTIONS( "Food Crate", cvarFoodCrate );
				VISUAL_OPTIONS( "Medical Crate", cvarMedicalCrate );
				VISUAL_OPTIONS( "Tool Crate", cvarToolCrate );
				VISUAL_OPTIONS( "Ammo Crate", cvarAmmoCrate );
				VISUAL_OPTIONS( "Fuel Crate", cvarFuelCrate );
				VISUAL_OPTIONS( "Basic Crate", cvarBasicCrate );
				VISUAL_OPTIONS( "Normal Crate", cvarNormalCrate );
				VISUAL_OPTIONS( "Underwater Crate", cvarUnderwaterCrate );
				VISUAL_OPTIONS( "Military Crate", cvarMilitaryCrate );
				VISUAL_OPTIONS( "Elite Crate", cvarEliteCrate );
				VISUAL_OPTIONS( "Bradley Crate", cvarBradleyCrate );
				VISUAL_OPTIONS( "Heli Crate", cvarHeliCrate );

				SliderInt2( xPosition + 332, yPosition + yOffset + 95.f, &cvarCratesMaximumDistance, 0.f, 500.f, S( "Maximum Distance" ), S( "m" ) );
				break;
			case 2:
				Groupbox( xPosition + 320, yPosition + 55, 190, 420, S( "Hackable Crate" ), true );
				VISUAL_OPTIONS2( "Hackable Crate", cvarHackableCrate );
				SliderInt2( xPosition + 332, yPosition + yOffset + 95.f, &cvarHackableCrate.mMaximumDistance, 0.f, 10000.f, S( "Maximum Distance" ), S( "m" ) );
				break;
			case 3:
				Groupbox( xPosition + 320, yPosition + 55, 190, 420, S( "Supply Drop" ), true );
				VISUAL_OPTIONS2( "Supply Drop", cvarSupplyDrop );
				SliderInt2( xPosition + 332, yPosition + yOffset + 95.f, &cvarSupplyDrop.mMaximumDistance, 0.f, 10000.f, S( "Maximum Distance" ), S( "m" ) );
				break;
			}

			break;

		case Test3:
			Groupbox( xPosition + 116, yPosition + 55, 190, 420, S( "Options" ) );
			TestTab( xPosition + 115, yPosition + 85, S( "Minicopter" ), 0, TestTabIndex3 );
			TestTab( xPosition + 115, yPosition + 120, S( "Scrap Helicopter" ), 1, TestTabIndex3 );
			TestTab( xPosition + 115, yPosition + 155, S( "Patrol Helicopter" ), 2, TestTabIndex3 );
			TestTab( xPosition + 115, yPosition + 190, S( "Bradley" ), 3, TestTabIndex3 );
			TestTab( xPosition + 115, yPosition + 225, S( "Rowboat" ), 4, TestTabIndex3 );
			TestTab( xPosition + 115, yPosition + 260, S( "Tugboat" ), 5, TestTabIndex3 );
			TestTab( xPosition + 115, yPosition + 295, S( "Rhib" ), 6, TestTabIndex3 );
			TestTab( xPosition + 115, yPosition + 330, S( "Submarine" ), 7, TestTabIndex3 );
			TestTab( xPosition + 115, yPosition + 365, S( "Hot Air Balloon" ), 8, TestTabIndex3 );

			switch ( TestTabIndex3 )
			{
			case 0:
				Groupbox( xPosition + 320, yPosition + 55, 190, 420, S( "Minicopter" ), true );
				VISUAL_OPTIONS2( "Minicopter", cvarMinicopter );
				SliderInt2( xPosition + 332, yPosition + yOffset + 95.f, &cvarMinicopter.mMaximumDistance, 0.f, 10000.f, S( "Maximum Distance" ), S( "m" ) );
				break;
			case 1:
				Groupbox( xPosition + 320, yPosition + 55, 190, 420, S( "Scrap Helicopter" ), true );
				VISUAL_OPTIONS2( "Scrap Helicopter", cvarScrapHelicopter );
				SliderInt2( xPosition + 332, yPosition + yOffset + 95.f, &cvarScrapHelicopter.mMaximumDistance, 0.f, 10000.f, S( "Maximum Distance" ), S( "m" ) );
				break;
			case 2:
				Groupbox( xPosition + 320, yPosition + 55, 190, 420, S( "Patrol Helicopter" ), true );
				VISUAL_OPTIONS2( "Patrol Helicopter", cvarPatrolHelicopter );
				SliderInt2( xPosition + 332, yPosition + yOffset + 95.f, &cvarPatrolHelicopter.mMaximumDistance, 0.f, 10000.f, S( "Maximum Distance" ), S( "m" ) );
				break;
			case 3:
				Groupbox( xPosition + 320, yPosition + 55, 190, 420, S( "Bradley" ), true );
				VISUAL_OPTIONS2( "Bradley", cvarBradley );
				SliderInt2( xPosition + 332, yPosition + yOffset + 95.f, &cvarBradley.mMaximumDistance, 0.f, 10000.f, S( "Maximum Distance" ), S( "m" ) );
				break;
			case 4:
				Groupbox( xPosition + 320, yPosition + 55, 190, 420, S( "Rowboat" ), true );
				VISUAL_OPTIONS2( "Rowboat", cvarRowboat );
				SliderInt2( xPosition + 332, yPosition + yOffset + 95.f, &cvarRowboat.mMaximumDistance, 0.f, 10000.f, S( "Maximum Distance" ), S( "m" ) );
				break;
			case 5:
				Groupbox( xPosition + 320, yPosition + 55, 190, 420, S( "Tugboat" ), true );
				VISUAL_OPTIONS2( "Tugboat", cvarTugboat );
				SliderInt2( xPosition + 332, yPosition + yOffset + 95.f, &cvarTugboat.mMaximumDistance, 0.f, 10000.f, S( "Maximum Distance" ), S( "m" ) );
				break;
			case 6:
				Groupbox( xPosition + 320, yPosition + 55, 190, 420, S( "Rhib" ), true );
				VISUAL_OPTIONS2( "Rhib", cvarRhib );
				SliderInt2( xPosition + 332, yPosition + yOffset + 95.f, &cvarRhib.mMaximumDistance, 0.f, 10000.f, S( "Maximum Distance" ), S( "m" ) );
				break;
			case 7:
				Groupbox( xPosition + 320, yPosition + 55, 190, 420, S( "Submarine" ), true );
				VISUAL_OPTIONS2( "Submarine", cvarSubmarine );
				SliderInt2( xPosition + 332, yPosition + yOffset + 95.f, &cvarSubmarine.mMaximumDistance, 0.f, 10000.f, S( "Maximum Distance" ), S( "m" ) );
				break;
			case 8:
				Groupbox( xPosition + 320, yPosition + 55, 190, 420, S( "Hot Air Balloon" ), true );
				VISUAL_OPTIONS2( "Hot Air Balloon", cvarHotAirBalloon );
				SliderInt2( xPosition + 332, yPosition + yOffset + 95.f, &cvarHotAirBalloon.mMaximumDistance, 0.f, 10000.f, S( "Maximum Distance" ), S( "m" ) );
				break;
			case 9:
				//Groupbox( xPosition + 320, yPosition + 55, 190, 420, S( "Train" ) );
				//VISUAL_OPTIONS( "Enabled", cvarSubmarine );
				//SliderInt2( xPosition + 332, yPosition + yOffset + 95.f, &cvarSubmarine.mMaximumDistance, 0.f, 10000.f, S( "Maximum Distance" ), S( "m" ) );
				break;
			}
			break;
		case Test4:
			Groupbox( xPosition + 116, yPosition + 55, 190, 420, S( "Options" ) );
			TestTab( xPosition + 115, yPosition + 85, S( "Shotgun Trap" ), 0, TestTabIndex4 );
			TestTab( xPosition + 115, yPosition + 120, S( "Flame Turret" ), 1, TestTabIndex4 );
			TestTab( xPosition + 115, yPosition + 155, S( "Auto Turret" ), 2, TestTabIndex4 );
			TestTab( xPosition + 115, yPosition + 190, S( "SAM Site" ), 3, TestTabIndex4 );
			TestTab( xPosition + 115, yPosition + 225, S( "Land Mine" ), 4, TestTabIndex4 );
			TestTab( xPosition + 115, yPosition + 260, S( "Bear Trap" ), 5, TestTabIndex4 );
			switch ( TestTabIndex4 )
			{
			case 0:
				Groupbox( xPosition + 320, yPosition + 55, 190, 420, S( "Shotgun Trap" ), true );
				VISUAL_OPTIONS2( "Shotgun Trap", cvarShotgunTrap );
				SliderInt2( xPosition + 332, yPosition + yOffset + 95.f, &cvarShotgunTrap.mMaximumDistance, 0.f, 500.f, S( "Maximum Distance" ), S( "m" ) );
				break;
			case 1:
				Groupbox( xPosition + 320, yPosition + 55, 190, 420, S( "Flame Turret" ), true );
				VISUAL_OPTIONS2( "Flame Turret", cvarFlameTurret );
				SliderInt2( xPosition + 332, yPosition + yOffset + 95.f, &cvarFlameTurret.mMaximumDistance, 0.f, 500.f, S( "Maximum Distance" ), S( "m" ) );
				break;
			case 2:
				Groupbox( xPosition + 320, yPosition + 55, 190, 420, S( "Auto Turret" ), true );
				VISUAL_OPTIONS2( "Auto Turret", cvarAutoTurret );
				TOGGLE( "Ignore Offline", cvarAutoTurretIgnoreOffline );
				SliderInt2( xPosition + 332, yPosition + yOffset + 95.f, &cvarAutoTurret.mMaximumDistance, 0.f, 500.f, S( "Maximum Distance" ), S( "m" ) );
				break;
			case 3:
				Groupbox( xPosition + 320, yPosition + 55, 190, 420, S( "SAM Site" ), true );
				VISUAL_OPTIONS2( "SAM Site", cvarSAMSite );
				TOGGLE( "Ignore Offline", cvarSAMSiteIgnoreOffline );
				SliderInt2( xPosition + 332, yPosition + yOffset + 95.f, &cvarSAMSite.mMaximumDistance, 0.f, 500.f, S( "Maximum Distance" ), S( "m" ) );
				break;
			case 4:
				Groupbox( xPosition + 320, yPosition + 55, 190, 420, S( "Land Mine" ), true );
				VISUAL_OPTIONS2( "Land Mine", cvarLandMine );
				SliderInt2( xPosition + 332, yPosition + yOffset + 95.f, &cvarLandMine.mMaximumDistance, 0.f, 500.f, S( "Maximum Distance" ), S( "m" ) );
				break;
			case 5:
				Groupbox( xPosition + 320, yPosition + 55, 190, 420, S( "Bear Trap" ), true );
				VISUAL_OPTIONS2( "Bear Trap", cvarBearTrap );
				TOGGLE( "Ignore Unarmed", cvarBearTrapIgnoreUnarmed );
				SliderInt2( xPosition + 332, yPosition + yOffset + 95.f, &cvarBearTrap.mMaximumDistance, 0.f, 500.f, S( "Maximum Distance" ), S( "m" ) );
				break;
			}
			break;
		}
		break;
	case Misc:
		SubTab( xPosition + 165, yPosition, S( "Main" ), MiscSubTabs::Misc1, SelectedMiscSubTab );
		SubTab( xPosition + 239, yPosition, S( "Visuals" ), MiscSubTabs::Misc2, SelectedMiscSubTab );
		SubTab( xPosition + 313, yPosition, S( "Radar" ), MiscSubTabs::Misc3, SelectedMiscSubTab );
		SubTab( xPosition + 387, yPosition, S( "Other" ), MiscSubTabs::Misc4, SelectedMiscSubTab );

		switch ( SelectedMiscSubTab )
		{
		case Misc1:
			Groupbox( xPosition + 116, yPosition + 55, 190, 420, S( "Main" ) );

			Toggle2( xPosition + 126, yPosition + 94, &cvarDebugCamera.mEnabled, S( "Debug Camera" ) );
			Keybind( xPosition + 146, yPosition + 94, S( "Debug Camera Key" ), &cvarDebugCamera.mKey, false, 50.f );

			Toggle2( xPosition + 126, yPosition + 114, &cvarLayerToggle.mEnabled, S( "Layer Toggle" ) );
			Keybind( xPosition + 126, yPosition + 114, S( "Layer Toggle Key" ), &cvarLayerToggle.mKey, false );

			Toggle2( xPosition + 126, yPosition + 191, &cvarBattleMode.mEnabled, S( "Battle Mode" ) );
			Keybind( xPosition + 126, yPosition + 191, S( "Battle Mode Key" ), &cvarBattleMode.mKey, false );

			Toggle2( xPosition + 126, yPosition + 268, &cvarFastLoot, S( "Fast Loot" ) );

			Toggle2( xPosition + 126, yPosition + 288, &cvarLootWithoutUntie.mEnabled, S( "Loot Without Untie" ) );
			Keybind( xPosition + 156, yPosition + 288, S( "Loot Without Untie Key" ), &cvarLootWithoutUntie.mKey, false, 40.f );

			Toggle2( xPosition + 126, yPosition + 308, &cvarInstantRevive.mEnabled, S( "Instant Revive" ) );
			Keybind( xPosition + 156, yPosition + 308, S( "Instant Revive Key" ), &cvarInstantRevive.mKey, false, 40.f );

			Toggle2( xPosition + 126, yPosition + 328, &cvarInfiniteJump, S( "Infinite Jump" ) );
			Toggle2( xPosition + 126, yPosition + 348, &cvarAlwaysShoot, S( "Always Shoot" ) );

			Toggle2( xPosition + 126, yPosition + 368, &cvarAutoDropBox.mEnabled, S( "Auto Drop Box" ) );
			Keybind( xPosition + 156, yPosition + 368, S( "Auto Drop Box Key" ), &cvarAutoDropBox.mKey, false, 40.f );

			Toggle2( xPosition + 126, yPosition + 388, &cvarAutoResetCrafting.mEnabled, S( "Auto Reset Crafting" ) );

			MultiCombo( xPosition + 116.f, yPosition + 409, S( "Items" ), 0, {
				{ S( "Tool Cupboard" ), &cvarAutoResetCrafting.mToolCupboard },
				{ S( "Metal Double Door" ), &cvarAutoResetCrafting.mMetalDoubleDoor },
				{ S( "Stone Barricade" ), &cvarAutoResetCrafting.mStoneBarricade },
			} );

			MultiCombo( xPosition + 116.f, yPosition + 212, S( "Categories" ), 0, {
				{ S( "World" ), &cvarBattleMode.mWorld },
				{ S( "Animals" ), &cvarBattleMode.mAnimals },
				{ S( "Dropped Items" ), &cvarBattleMode.mDroppedItems },
				{ S( "Raids" ), &cvarBattleMode.mRaids },
				{ S( "Loot" ), &cvarBattleMode.mLoot },
				{ S( "Vehicles" ), &cvarBattleMode.mVehicles },
				{ S( "Traps" ), &cvarBattleMode.mTraps }
			} );

			MultiCombo( xPosition + 116.f, yPosition + 135, S( "Layers" ), 0, {
				{ S( "Construction" ), &cvarLayerToggle.mConstruction },
				{ S( "Transparent" ), &cvarLayerToggle.mTransparent },
				{ S( "Debris" ), &cvarLayerToggle.mDebris },
				{ S( "Deployed" ), &cvarLayerToggle.mDeployed },
				{ S( "Ragdoll" ), &cvarLayerToggle.mRagdoll },
				{ S( "Terrain" ), &cvarLayerToggle.mTerrain },
				{ S( "Tree" ), &cvarLayerToggle.mTree },
				{ S( "World" ), &cvarLayerToggle.mWorld },
				{ S( "Water" ), &cvarLayerToggle.mWater },
				{ S( "Clutter" ), &cvarLayerToggle.mClutter }
			} );

			Groupbox( xPosition + 320, yPosition + 55, 190, 102, S( "FOV Modifier" ) );
			Toggle2( xPosition + 330, yPosition + 94, &cvarFOVModifier.mEnabled, S( "Enabled" ) );
			SliderFloat( xPosition + 332, yPosition + 115, cvarFOVModifier.mFOV.mValue, 60.f, 180.f, S( "Field Of View" ), S( "%.0f" ) );

			Groupbox( xPosition + 320, yPosition + 171, 190, 102, S( "Zoom" ) );
			Toggle2( xPosition + 330, yPosition + 210, &cvarZoom.mEnabled, S( "Enabled" ) );
			Keybind( xPosition + 330, yPosition + 210, S( "Zoom Key" ), &cvarZoom.mKey );
			SliderFloat( xPosition + 332, yPosition + 231, cvarZoom.mFOV.mValue, 0.f, 60.f, S( "Field Of View" ), S( "%.0f" ) );

			//LayersComboBox.DoMultiSelectComboBox( xPosition + 116, yPosition + 190, S( "Layers" ) );
			//LayerToggleKeybind.DoKeybind( xPosition + 126, yPosition + 170, S( "Layer Toggle Key" ) );
			//DebugCameraTypeComboBox.DoComboBox( xPosition + 116.f, yPosition + 114.f, S( "Protection" ) );
			break;
		case Misc2:
			Groupbox( xPosition + 116, yPosition + 186, 190, 116, S( "Held Item Chams" ) );
			/*Toggle2(xPosition + 126, yPosition + 225, &HeldItemChams, S("Enabled"));
			HeldItemChamTypeComboBox.DoComboBox(xPosition + 116, yPosition + 247, S("Held Item Materia"));

			Groupbox(xPosition + 116, yPosition + 55, 190, 116, S("Hand Chams"));
			Toggle2(xPosition + 126, yPosition + 94, &HandChams, S("Enabled"));
			HandChamTypeComboBox.DoComboBox(xPosition + 116, yPosition + 114, S("Hand Materia"));*/

			Groupbox( xPosition + 116, yPosition + 55, 190, 420, S( "TOD" ) );
			Toggle2( xPosition + 126, yPosition + 94, &cvarTOD.mBrightNight, S( "Bright Night" ) );
			Keybind( xPosition + 118, yPosition + 94, S( "Bright Night Key" ), &cvarTOD.mKey, false, 50.f );
			ColorPicker( xPosition + 276, yPosition + 94, &cvarTOD.mAmbientColor, false, S( "Ambient Color" ) );
			SliderFloat( xPosition + 128, yPosition + 115, cvarTOD.mAmbientMultiplier.mValue, 0.f, 3.f, S( "Ambient Multiplier" ), S( "%.2fx" ) );
			SliderFloat( xPosition + 128, yPosition + 154, cvarTOD.mSaturation.mValue, 0.f, 0.5f, S( "Saturation" ), S( "%.2f" ) );

			//SliderFloat( xPosition + 128, yPosition + 178, cvarTOD.mAmbientMultiplier.mValue, 0.f, 10.f, S( "Ambient Multiplier" ), S( "%.2fx" ) );

			//Toggle2( xPosition + 126, yPosition + 177, &Saturation, S( "Saturation" ) );
			break;
		case Misc3:
			Groupbox( xPosition + 116, yPosition + 55, 190, 420, S( "Radar" ) );
			Toggle2( xPosition + 126, yPosition + 94, &cvarRadar.mEnabled, S( "Enabled" ) );
			SliderFloat( xPosition + 128, yPosition + 115, cvarRadar.mRadius.mValue, 0.f, 400.f, S( "Radius" ), S( "%.0fpx" ) );
			SliderFloat( xPosition + 128, yPosition + 154, cvarRadar.mScale.mValue, 0.f, 5.f, S( "Scale" ), S( "%.2f" ) );

			Groupbox( xPosition + 320, yPosition + 55, 190, 420, S( "Options" ) );
			//Toggle2( xPosition + 330, yPosition + 94, &RadarDrawWounded, S( "Draw Wounded" ) );
			//RadarWoundedColorPicker.DoColorPicker( xPosition + 480, yPosition + 94, &RadarWoundedColor, S( "Radar Wounded Color" ) );
			//Toggle2( xPosition + 330, yPosition + 114, &RadarDrawSleeper, S( "Draw Sleeper" ) );
			//RadarSleeperColorPicker.DoColorPicker( xPosition + 480, yPosition + 114, &RadarSleeperColor, S( "Radar Sleeper Color" ) );
			//Toggle2( xPosition + 330, yPosition + 134, &RadarDrawSafeZone, S( "Draw In Safezone" ) );
			//PlayerSafezoneColorPicker.DoColorPicker( xPosition + 480, yPosition + 134, &RadarSafeZoneColor, S( "Radar Safezone Color" ) );
			break;
		case Misc4:
			Groupbox( xPosition + 116, yPosition + 55, 190, 420, S( "Crosshair" ) );
			Toggle2( xPosition + 126, yPosition + 94, &cvarCrosshair.mEnabled, S( "Enabled" ) );
			ColorPicker( xPosition + 276, yPosition + 94, &cvarCrosshair.mColor, true, S( "Crosshair Color" ) );
			Toggle2( xPosition + 126, yPosition + 114, &cvarCrosshair.mOutline, S( "Outlined" ) );
			SliderInt2( xPosition + 128, yPosition + 135, &cvarCrosshair.mSize, 0.f, 20.f, S( "Size" ), S( "px" ) );
			SliderInt2( xPosition + 128, yPosition + 174, &cvarCrosshair.mGap, 0.f, 20.f, S( "Gap" ), S( "px" ) );
			SliderInt2( xPosition + 128, yPosition + 213, &cvarCrosshair.mThickness, 0.f, 20.f, S( "Thickness" ), S( "px" ) );
			break;
		}
		break;
	case Settings:
		Groupbox( xPosition + 116, yPosition + 55, 190, 102, S( "Keybinds" ) );
		Keybind( xPosition + 126, yPosition + 96, S( "Menu Key" ), &cvarMenuKey, true );
		Keybind( xPosition + 126, yPosition + 116, S( "Panic Key" ), &cvarPanicKey, true );

		Groupbox( xPosition + 116, yPosition + 171, 190, 304, S( "Config" ) );
		Button( xPosition + 130, yPosition + 214, { 162, 24 }, S( "Load Defaults" ), config::LoadDefaults );
		Button( xPosition + 130, yPosition + 248, { 162, 24 }, S( "Save Config" ), SaveConfig );
		Button( xPosition + 130, yPosition + 282, { 162, 24 }, S( "Load Config" ), LoadConfig );

		Groupbox( xPosition + 320, yPosition + 55, 190, 420, S( "Visuals" ) );
		Toggle2( xPosition + 330, yPosition + 94, &cvarUnfocusedRender, S( "Unfocused Render" ) );
		Toggle2( xPosition + 330, yPosition + 114, &cvarBrightMenu, S( "Brighter Menu" ) );
		SliderInt2( xPosition + 332, yPosition + 135, &cvarFontSize, 12.f, 20.f, S( "Font Size" ), S( "px" ) );

		break;
	}
}

void DrawMenu( Rect rect ) {
	g_DisplaySize = rect;

	bool MouseDown = GetKeyState( VK_LBUTTON, PRESSED );

	if ( MouseDown ) {
		EventBus( MOUSE_DOWN );
	}

	else if ( GetKeyStateOld( VK_LBUTTON, PRESSED ) ) {
		EventBus( MOUSE_UP );
	}

	int CursorDeltaX = lCursorPosition.x - lPreviousCursorPosition.x;
	int CursorDeltaY = lCursorPosition.y - lPreviousCursorPosition.y;

	if ( CursorDeltaX || CursorDeltaY ) {
		EventBus( MOUSE_MOVE );
	}

	bool MouseHeldDown = GetKeyState( VK_LBUTTON, HELD_DOWN );

	if ( MouseHeldDown && ( CursorDeltaX || CursorDeltaY ) ) {
		EventBus( MOUSE_DRAG );
	}

	for ( int Key = 0x0; Key < 0xA5; Key++ )
	{
		if ( ( Key == VK_LBUTTON && MouseDown ) || GetKeyState( Key, PRESSED ) )
		{
			CurrentKey = Key;
			EventBus( KEY_DOWN );
		}
	}

	EventBus( REPAINT );

	g_MenuFrameCount++;
}