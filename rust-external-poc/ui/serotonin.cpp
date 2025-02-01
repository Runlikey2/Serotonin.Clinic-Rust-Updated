#include "../pch.h"

#include "serotonin.h"
#include <windows.h>
#define Z( s ) s
#include "../interaction/crocus/sdk/CoreSDK.h"
#include "../interaction/crocus/sdk/SafeOSD.h"
#include "../global.h"
#include "../math/vector.h"
#include "../sdk/sdk.h"

extern CoreSDK_KeyStates lKeyStates;
extern CoreSDK_KeyStates lPreviousKeyStates;
extern POINT lCursorPosition;
extern POINT lPreviousCursorPosition;

bool GrayScaleMenu;


float xPosition;
float yPosition;
Rect TopBarDragLocation;

uint64_t g_MenuFrameCount;

SAFE_OSD_INLINE void DrawFilledRect( const Rect& rect, uint32_t color, float radius = 0.f ) {
	SafeOSD_AddFilledRect( (SafeOSD_Context*)hRender, rect.x, rect.y, rect.w, rect.h, color, radius );
}

SAFE_OSD_INLINE void DrawFilledRect2( const Vector2& TopLeft, const Vector2& BottomRight, uint32_t Color ) {
	SafeOSD_AddFilledRect( ( SafeOSD_Context* )hRender, TopLeft.x, TopLeft.y, BottomRight.x - TopLeft.x, BottomRight.y - TopLeft.y, Color );
}

SAFE_OSD_INLINE void DrawMenuString( float x, float y, const wchar_t* string, float size, uint16_t flags, uint32_t color ) {
	SafeOSD_AddString( ( SafeOSD_Context* )hRender, x, y, size, flags | ( 1 << 8 ), color, string );
}

SAFE_OSD_INLINE void DrawString( float x, float y, const wchar_t* string, float size, uint16_t flags, uint32_t color ) {
	flags |= SAFE_OSD_FLAG_SMALL_FONT;
	SafeOSD_AddString( ( SafeOSD_Context* )hRender, x, y, size, flags, color, string );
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

static const wchar_t* const KeyNames[] = {
	Z( L"Unbound" ),
	Z( L"Left Mouse" ),
	Z( L"Right Mouse" ),
	Z( L"CANCEL" ),
	Z( L"Middle Mouse" ),
	Z( L"Mouse 4" ),
	Z( L"Mouse 5" ),
	Z( L"Unknown" ),
	Z( L"BACK" ),
	Z( L"TAB" ),
	Z( L"Unknown" ),
	Z( L"Unknown" ),
	Z( L"CLEAR" ),
	Z( L"RETURN" ),
	Z( L"Unknown" ),
	Z( L"Unknown" ),
	Z( L"SHIFT" ),
	Z( L"CONTROL" ),
	Z( L"MENU" ),
	Z( L"PAUSE" ),
	Z( L"CAPITAL" ),
	Z( L"KANA" ),
	Z( L"Unknown" ),
	Z( L"JUNJA" ),
	Z( L"FINAL" ),
	Z( L"KANJI" ),
	Z( L"Unknown" ),
	Z( L"ESCAPE" ),
	Z( L"CONVERT" ),
	Z( L"NONCONVERT" ),
	Z( L"ACCEPT" ),
	Z( L"MODECHANGE" ),
	Z( L"SPACE" ),
	Z( L"PRIOR" ),
	Z( L"NEXT" ),
	Z( L"END" ),
	Z( L"HOME" ),
	Z( L"LEFT" ),
	Z( L"UP" ),
	Z( L"RIGHT" ),
	Z( L"DOWN" ),
	Z( L"SELECT" ),
	Z( L"PRINT" ),
	Z( L"EXECUTE" ),
	Z( L"SNAPSHOT" ),
	Z( L"INSERT" ),
	Z( L"DELETE" ),
	Z( L"HELP" ),
	Z( L"0" ),
	Z( L"1" ),
	Z( L"2" ),
	Z( L"3" ),
	Z( L"4" ),
	Z( L"5" ),
	Z( L"6" ),
	Z( L"7" ),
	Z( L"8" ),
	Z( L"9" ),
	Z( L"Unknown" ),
	Z( L"Unknown" ),
	Z( L"Unknown" ),
	Z( L"Unknown" ),
	Z( L"Unknown" ),
	Z( L"Unknown" ),
	Z( L"Unknown" ),
	Z( L"A" ),
	Z( L"B" ),
	Z( L"C" ),
	Z( L"D" ),
	Z( L"E" ),
	Z( L"F" ),
	Z( L"G" ),
	Z( L"H" ),
	Z( L"I" ),
	Z( L"J" ),
	Z( L"K" ),
	Z( L"L" ),
	Z( L"M" ),
	Z( L"N" ),
	Z( L"O" ),
	Z( L"P" ),
	Z( L"Q" ),
	Z( L"R" ),
	Z( L"S" ),
	Z( L"T" ),
	Z( L"U" ),
	Z( L"V" ),
	Z( L"W" ),
	Z( L"X" ),
	Z( L"Y" ),
	Z( L"Z" ),
	Z( L"LWIN" ),
	Z( L"RWIN" ),
	Z( L"APPS" ),
	Z( L"Unknown" ),
	Z( L"SLEEP" ),
	Z( L"NUMPAD0" ),
	Z( L"NUMPAD1" ),
	Z( L"NUMPAD2" ),
	Z( L"NUMPAD3" ),
	Z( L"NUMPAD4" ),
	Z( L"NUMPAD5" ),
	Z( L"NUMPAD6" ),
	Z( L"NUMPAD7" ),
	Z( L"NUMPAD8" ),
	Z( L"NUMPAD9" ),
	Z( L"MULTIPLY" ),
	Z( L"ADD" ),
	Z( L"SEPARATOR" ),
	Z( L"SUBTRACT" ),
	Z( L"DECIMAL" ),
	Z( L"DIVIDE" ),
	Z( L"F1" ),
	Z( L"F2" ),
	Z( L"F3" ),
	Z( L"F4" ),
	Z( L"F5" ),
	Z( L"F6" ),
	Z( L"F7" ),
	Z( L"F8" ),
	Z( L"F9" ),
	Z( L"F10" ),
	Z( L"F11" ),
	Z( L"F12" ),
	Z( L"F13" ),
	Z( L"F14" ),
	Z( L"F15" ),
	Z( L"F16" ),
	Z( L"F17" ),
	Z( L"F18" ),
	Z( L"F19" ),
	Z( L"F20" ),
	Z( L"F21" ),
	Z( L"F22" ),
	Z( L"F23" ),
	Z( L"F24" ),
	Z( L"Unknown" ),
	Z( L"Unknown" ),
	Z( L"Unknown" ),
	Z( L"Unknown" ),
	Z( L"Unknown" ),
	Z( L"Unknown" ),
	Z( L"Unknown" ),
	Z( L"Unknown" ),
	Z( L"NUMLOCK" ),
	Z( L"SCROLL" ),
	Z( L"OEM_NEC_EQUAL" ),
	Z( L"OEM_FJ_MASSHOU" ),
	Z( L"OEM_FJ_TOUROKU" ),
	Z( L"OEM_FJ_LOYA" ),
	Z( L"OEM_FJ_ROYA" ),
	Z( L"Unknown" ),
	Z( L"Unknown" ),
	Z( L"Unknown" ),
	Z( L"Unknown" ),
	Z( L"Unknown" ),
	Z( L"Unknown" ),
	Z( L"Unknown" ),
	Z( L"Unknown" ),
	Z( L"Unknown" ),
	Z( L"LSHIFT" ),
	Z( L"RSHIFT" ),
	Z( L"LCONTROL" ),
	Z( L"RCONTROL" ),
	Z( L"LMENU" ),
	Z( L"RMENU" )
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

void Tab( float x, float y, const wchar_t* name, const Tabs& tab )
{
	if ( CurrentEventType == MOUSE_DOWN )
	{
		if ( Rect( x, y, 100.f, 35.f ).Contains(lCursorPosition) )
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

void SubTab( float x, float y, const wchar_t* name, int tab, int& _tab )
{
	if ( CurrentEventType == MOUSE_DOWN )
	{
		if ( Rect( x, y, 74.f, 40.f ).Contains(lCursorPosition) )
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

void Groupbox( float x, float y, float width, float height, const wchar_t* label )
{
	if ( CurrentEventType == REPAINT )
	{
		DrawFilledRect( { x, y, width, height }, ( GrayScaleMenu ? SAFE_OSD_MAKE_COLOR( 38, 38, 38, 255 ) : SAFE_OSD_MAKE_COLOR( 23, 23, 23, 255 ) ), 2.f );
		DrawFilledRect( { x + 1.f, y + 1.f, width - 2.f, height - 2 }, ( GrayScaleMenu ? SAFE_OSD_MAKE_COLOR( 20, 20, 20, 255 ) : SAFE_OSD_MAKE_COLOR( 18, 18, 18, 255 ) ), 2.f );
		DrawFilledRect( { x + 1.f, y + 1.f, width - 2.f, 29.f }, ( GrayScaleMenu ? SAFE_OSD_MAKE_COLOR( 31, 31, 31, 255 ) : SAFE_OSD_MAKE_COLOR( 26, 26, 26, 255 ) ), 2.f );
		DrawMenuString( x + 8.f, y + 7.f, label, 16.f, 0, SafeOSD_Color::Gray );
	}
}

void Toggle( float x, float y, bool& value, const wchar_t* label )
{
	if ( CurrentEventType == MOUSE_DOWN )
	{
		if ( Rect( x, y, 12.f, 12.f ).Contains(lCursorPosition) )
		{
			value = !value;
		}
	}

	if ( CurrentEventType == REPAINT )
	{
		DrawFilledRect( { x, y, 12.f, 12.f }, ( GrayScaleMenu ? SAFE_OSD_MAKE_COLOR( 38, 38, 38, 255 ) : SAFE_OSD_MAKE_COLOR( 23, 23, 23, 255 ) ), 2.f );
		if ( GrayScaleMenu )
			DrawFilledRect( { x + 1.f, y + 1.f, 10.f, 10.f }, value ? SAFE_OSD_MAKE_COLOR( 194, 100, 255, 255 ) : SAFE_OSD_MAKE_COLOR( 28, 28, 28, 255 ), 2.f );
		else
			DrawFilledRect( { x + 1.f, y + 1.f, 10.f, 10.f }, value ? SAFE_OSD_MAKE_COLOR( 194, 100, 255, 255 ) : SAFE_OSD_MAKE_COLOR( 23, 23, 23, 255 ), 2.f );
		DrawMenuString( x + 18.f, y - 3.f, label, 16.f, 0, SafeOSD_Color::Gray );
	}
}

void Toggle2( float x, float y, bool* value, const wchar_t* label, uint32_t color = SafeOSD_Color::Gray )
{
	if ( CurrentEventType == MOUSE_DOWN )
	{
		if ( Rect( x, y, 12.f, 12.f ).Contains(lCursorPosition) )
		{
			*value = !*value;
		}
	}

	if ( CurrentEventType == REPAINT )
	{
		DrawFilledRect( { x, y, 12.f, 12.f }, ( GrayScaleMenu ? SAFE_OSD_MAKE_COLOR( 38, 38, 38, 255 ) : SAFE_OSD_MAKE_COLOR( 23, 23, 23, 255 ) ), 2.f );
		if ( GrayScaleMenu )
			DrawFilledRect( { x + 1.f, y + 1.f, 10.f, 10.f }, *value ? SAFE_OSD_MAKE_COLOR( 194, 100, 255, 255 ) : SAFE_OSD_MAKE_COLOR( 28, 28, 28, 255 ), 2.f );
		else
			DrawFilledRect( { x + 1.f, y + 1.f, 10.f, 10.f }, *value ? SAFE_OSD_MAKE_COLOR( 194, 100, 255, 255 ) : SAFE_OSD_MAKE_COLOR( 23, 23, 23, 255 ), 2.f );
		DrawMenuString( x + 18.f, y - 3.f, label, 16.f, 0, color );
	}
}

void SliderInt( float x, float y, int& value, float min, float max, const wchar_t* label, const wchar_t* unit )
{
	if ( CurrentEventType == MOUSE_DRAG )
	{
		if ( Rect( x - 1.f, y + 20.f, 168.f, 9.f ).Contains(lCursorPosition) )
		{
			value = ( int )( ( ( max - min ) * ( lCursorPosition.x - x ) ) / 166.f );
		}
	}

	if ( CurrentEventType == REPAINT )
	{
		wchar_t Buffer[ 8 ];
		wsprintfW( Buffer, Z( L"%d%ls" ), value, unit );

		DrawMenuString( x, y, label, 16.f, 0, SafeOSD_Color::Gray );
		DrawMenuString( x + 166.f, y, Buffer, 16.f, SAFE_OSD_FLAG_ALIGN_RIGHT, SafeOSD_Color::Gray );

		if ( GrayScaleMenu )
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

		if ( GrayScaleMenu )
			DrawFilledRect( { x + 1.f, y + 21.f, ( ( ( value ) * 166.f ) / max ), 7.f }, SAFE_OSD_MAKE_COLOR( 194, 100, 255, 255 ), 2.f );
		else
			DrawFilledRect( { x, y + 20.f, ( ( ( value ) * 166.f ) / max ), 9.f }, SAFE_OSD_MAKE_COLOR( 194, 100, 255, 255 ), 2.f );
	}
}

void SliderFloat( float x, float y, float& value, float min, float max, const wchar_t* label, const wchar_t* unit )
{
	if ( CurrentEventType == MOUSE_DRAG )
	{
		if ( Rect( x - 1.f, y + 20.f, 168.f, 9.f ).Contains(lCursorPosition) )
		{
			value = ( ( ( max - min ) * ( lCursorPosition.x - x ) ) / 166.f );
		}
	}

	if ( CurrentEventType == REPAINT )
	{
		wchar_t Buffer[ 16 ];
		wsprintfW( Buffer, Z( L"%.1f%ls" ), value, unit );

		DrawMenuString( x, y, label, 16.f, 0, SafeOSD_Color::Gray );
		DrawMenuString( x + 166.f, y, Buffer, 16.f, SAFE_OSD_FLAG_ALIGN_RIGHT, SafeOSD_Color::Gray );

		if ( GrayScaleMenu )
		{
			DrawFilledRect( { x, y + 20.f, 166.f, 9.f }, SAFE_OSD_MAKE_COLOR( 38, 38, 38, 255 ), 2.f );
			DrawFilledRect( { x + 1.f, y + 21.f, 164.f, 7.f }, SAFE_OSD_MAKE_COLOR( 28, 28, 28, 255 ), 2.f );
		}

		else
		{
			DrawFilledRect( { x, y + 20.f, 166.f, 9.f }, SAFE_OSD_MAKE_COLOR( 23, 23, 23, 255 ), 2.f );
		}

		if ( value < 0.025f )
			return;

		if ( GrayScaleMenu )
			DrawFilledRect( { x + 1.f, y + 21.f, ( ( ( value ) * 166.f ) / max ), 7.f }, SAFE_OSD_MAKE_COLOR( 194, 100, 255, 255 ), 2.f );
		else
			DrawFilledRect( { x, y + 20.f, ( ( ( value ) * 166.f ) / max ), 9.f }, SAFE_OSD_MAKE_COLOR( 194, 100, 255, 255 ), 2.f );
	}
}


void SliderInt2( float x, float y, int* value, float min, float max, const wchar_t* label, const wchar_t* unit )
{
	if ( CurrentEventType == MOUSE_DRAG )
	{
		if ( Rect( x - 1.f, y + 20.f, 168.f, 9.f ).Contains(lCursorPosition) )
		{
			*value = ( int )( ( ( max - min ) * ( lCursorPosition.x - x ) ) / 166.f );
		}
	}

	if ( CurrentEventType == REPAINT )
	{
		wchar_t Buffer[ 16 ];
		wsprintfW( Buffer, Z( L"%d%ls" ), *value, unit );

		DrawMenuString( x, y, label, 16.f, 0, SafeOSD_Color::Gray );
		DrawMenuString( x + 166.f, y, Buffer, 16.f, SAFE_OSD_FLAG_ALIGN_RIGHT, SafeOSD_Color::Gray );

		if ( GrayScaleMenu )
		{
			DrawFilledRect( { x, y + 20.f, 166.f, 9.f }, SAFE_OSD_MAKE_COLOR( 38, 38, 38, 255 ), 2.f );
			DrawFilledRect( { x + 1.f, y + 21.f, 164.f, 7.f }, SAFE_OSD_MAKE_COLOR( 28, 28, 28, 255 ), 2.f );
		}

		else
		{
			DrawFilledRect( { x, y + 20.f, 166.f, 9.f }, SAFE_OSD_MAKE_COLOR( 23, 23, 23, 255 ), 2.f );
		}

		if ( *value < 1 )
			return;

		if ( GrayScaleMenu )
			DrawFilledRect( { x + 1.f, y + 21.f, ( ( ( float )( *value ) * 166.f ) / max ), 7.f }, SAFE_OSD_MAKE_COLOR( 194, 100, 255, 255 ), 2.f );
		else
			DrawFilledRect( { x, y + 20.f, ( ( ( float )( *value ) * 166.f ) / max ), 9.f }, SAFE_OSD_MAKE_COLOR( 194, 100, 255, 255 ), 2.f );
	}
}

class Keybind {
public:
	Keybind( int* key )
	{
		this->key = key;
	}

	void DoKeybind( float x, float y, const wchar_t* label, bool show = false )
	{
		if ( CurrentEventType == MOUSE_DOWN && !waiting )
		{
			if ( Rect( x + 100.f, y, 70.f, 12.f ).Contains(lCursorPosition) )
			{
				waiting = true;
				waitingFrame = g_MenuFrameCount;
			}
		}

		if ( CurrentEventType == KEY_DOWN && g_MenuFrameCount != waitingFrame )
		{
			if ( CurrentKey == VK_ESCAPE && waiting )
			{
				waiting = false;
			}

			if ( waiting )
			{
				*key = CurrentKey;
				waiting = false;
			}
		}

		if ( CurrentEventType == REPAINT )
		{
			if ( show )
				DrawMenuString( x, y - 2.f, label, 16.f, 0, SafeOSD_Color::Gray );

			DrawFilledRect( { x + 100.f, y,     70.f, 14.f }, SAFE_OSD_MAKE_COLOR( 23, 23, 23, 255 ), 3.f );
			DrawFilledRect( { x + 101.f, y + 1.f, 68.f, 12.f }, SAFE_OSD_MAKE_COLOR( 26, 26, 26, 255 ), 3.f );

			if ( waiting )
			{
				DrawMenuString( x + 135.f, y, Z( L"..." ), 12.f, SAFE_OSD_FLAG_ALIGN_CENTER, SafeOSD_Color::Gray );
			}

			else
			{
				DrawMenuString( x + 135.f, y + 1.f, KeyNames[ *key ], 12.f, SAFE_OSD_FLAG_ALIGN_CENTER, SafeOSD_Color::Gray );
			}
		}
	}
private:
	int* key;
	bool waiting = false;
	uint64_t waitingFrame = 0;
};

//class ColorPicker;
//
//ColorPicker* ActiveColorPicker;
//
//class ColorPicker {
//public:
//
//	ColorPicker( Color* clr_ )
//	{
//		clr = clr_;
//	}
//
//	void DoColorPicker( float x, float y, Color* unused, const wchar_t* label, bool alpha = false )
//	{
//		if ( CurrentEventType == MOUSE_DOWN )
//		{
//			if ( Rect( x, y, 20.f, 12.f ).Contains(lCursorPosition) )
//			{
//				ColorPickerOpen = !ColorPickerOpen;
//
//				if ( ColorPickerOpen )
//				{
//					ActiveColorPicker = this;
//				}
//			}
//		}
//
//		if ( CurrentEventType == REPAINT )
//		{
//			DrawFilledRect( { x, y, 20.f, 12.f }, SAFE_OSD_MAKE_COLOR( 23, 23, 23, 255 ), 2.f );
//			DrawFilledRect( { x + 1.f, y + 1.f, 18.f, 10.f }, SAFE_OSD_MAKE_COLOR( clr->r, clr->g, clr->b, clr->a ), 2.f );
//
//			if ( ColorPickerOpen && ActiveColorPicker == this )
//			{
//				Groupbox( ( float )xPosition + 535.f, ( float )yPosition, 190.f, alpha ? 185.f : 150.f, label );
//			}
//		}
//
//		if ( ColorPickerOpen && ActiveColorPicker == this )
//		{
//			int r, g, b, a;
//			r = clr->r;
//			g = clr->g;
//			b = clr->b;
//			a = clr->a;
//
//			SliderInt( xPosition + 547.f, yPosition + 38.f, r, 0.f, 255.f, Z( L"R" ), Z( L"" ) );
//			SliderInt( xPosition + 547.f, yPosition + 73.f, g, 0.f, 255.f, Z( L"G" ), Z( L"" ) );
//			SliderInt( xPosition + 547.f, yPosition + 108.f, b, 0.f, 255.f, Z( L"B" ), Z( L"" ) );
//
//			if ( alpha ) {
//				SliderInt( xPosition + 547.f, yPosition + 143.f, a, 0.f, 255.f, Z( L"A" ), Z( L"" ) );
//			}
//
//			clr->r = r & 0xFF;
//			clr->g = g & 0xFF;
//			clr->b = b & 0xFF;
//			clr->a = a & 0xFF;
//		}
//	}
//
//private:
//	bool ColorPickerOpen;
//	Color* clr;
//};
//
//class ComboBox {
//public:
//	ComboBox( std::vector<const wchar_t*> Items, int* Value )
//	{
//		m_Items = Items;
//		m_Value = Value;
//	}
//
//	void DoComboBox( float x, float y, const wchar_t* Name )
//	{
//		if ( CurrentEventType == MOUSE_DOWN )
//		{
//			if ( Rect( x + 13.f, y + 20.f, 165.f, 23.f ).Contains(lCursorPosition) )
//			{
//				open = !open;
//			}
//
//			else if ( !Rect( x + 13.f, y + 43.f, 165.f, 23.f * m_Items.size() ).Contains(lCursorPosition) && open )
//			{
//				open = false;
//			}
//
//			if ( open )
//			{
//				for ( int i = 0; i < m_Items.size(); i++ )
//				{
//					if ( Rect( x + 13.f, y + 43.f + ( ( float )i * 23.f ), 165.f, 23.f ).Contains(lCursorPosition) )
//					{
//						*m_Value = i;
//						open = false;
//					}
//				}
//			}
//		}
//
//		if ( CurrentEventType == REPAINT )
//		{
//			DrawMenuString( x + 13.f, y, Name, 16.f, 0, SafeOSD_Color::Gray );
//			DrawFilledRect( { x + 13.f, y + 20.f, 165.f, 23.f }, ( GrayScaleMenu ? SAFE_OSD_MAKE_COLOR( 28, 28, 28, 255 ) : SAFE_OSD_MAKE_COLOR( 23, 23, 23, 255 ) ), 2.f );
//			DrawMenuString( x + 20.f, y + 23.f, m_Items[ *m_Value ], 16.f, 0, SafeOSD_Color::Gray );
//
//			if ( open )
//			{
//				for ( int i = 0; i < m_Items.size(); i++ )
//				{
//					DrawFilledRect( { x + 13.f, y + 43.f + ( ( float )i * 23.f ), 165.f, 23.f }, ( GrayScaleMenu ? SAFE_OSD_MAKE_COLOR( 28, 28, 28, 255 ) : SAFE_OSD_MAKE_COLOR( 23, 23, 23, 255 ) ) );
//					DrawMenuString( x + 20.f, y + 43.f + ( ( float )i * 23.f ) + 2.f, m_Items[ i ], 16.f, 0, Rect( x + 13.f, y + 43.f + ( ( float )i * 23.f ), 165.f, 23.f ).Contains(lCursorPosition) ? SafeOSD_Color::White : SafeOSD_Color::Gray );
//				}
//			}
//		}
//	}
//
//	std::vector<const wchar_t*> m_Items;
//	int* m_Value;
//	bool open = false;
//};
//
//class CMultiSelectComboBox
//{
//public:
//
//	CMultiSelectComboBox( std::vector<std::pair<const wchar_t*, bool*>> SelectPairs )
//	{
//		m_SelectPairs = SelectPairs;
//	}
//
//	void DoMultiSelectComboBox( float x, float y, const wchar_t* Name )
//	{
//		if ( CurrentEventType == MOUSE_DOWN )
//		{
//			if ( Rect( x + 13.f, y + 20.f, 165.f, 23.f ).Contains(lCursorPosition) )
//			{
//				open = !open;
//			}
//
//			else if ( !Rect( x + 13.f, y + 43.f, 165.f, 23.f * ( float )m_SelectPairs.size() ).Contains(lCursorPosition) && open )
//			{
//				open = false;
//			}
//
//			if ( open )
//			{
//				for ( int i = 0; i < m_SelectPairs.size(); i++ )
//				{
//					if ( Rect( x + 13.f, y + 43.f + ( ( float )i * 23.f ), 165.f, 23.f ).Contains(lCursorPosition) )
//					{
//						*m_SelectPairs[ i ].second = !*m_SelectPairs[ i ].second;
//					}
//				}
//			}
//		}
//
//		if ( CurrentEventType == REPAINT )
//		{
//			DrawMenuString( x + 13.f, y, Name, 16.f, 0, SafeOSD_Color::Gray );
//			DrawFilledRect( { x + 13.f, y + 20.f, 165.f, 23.f }, ( GrayScaleMenu ? SAFE_OSD_MAKE_COLOR( 28, 28, 28, 255 ) : SAFE_OSD_MAKE_COLOR( 23, 23, 23, 255 ) ), 2.f );
//
//			if ( open )
//			{
//				for ( int i = 0; i < m_SelectPairs.size(); i++ )
//				{
//					DrawFilledRect( { x + 13.f, y + 43.f + ( ( float )i * 23.f ), 165.f, 23.f }, ( GrayScaleMenu ? SAFE_OSD_MAKE_COLOR( 28, 28, 28, 255 ) : SAFE_OSD_MAKE_COLOR( 23, 23, 23, 255 ) ) );
//
//					if ( *m_SelectPairs[ i ].second )
//						DrawMenuString( x + 20.f, y + 43.f + ( ( float )i * 23.f ) + 2.f, m_SelectPairs[ i ].first, 16.f, 0, SAFE_OSD_MAKE_COLOR( 194, 100, 255, 255 ) );
//					else
//						DrawMenuString( x + 20.f, y + 43.f + ( ( float )i * 23.f ) + 2.f, m_SelectPairs[ i ].first, 16.f, 0, Rect( x + 13.f, y + 43.f + ( ( float )i * 23.f ), 165.f, 23.f ).Contains(lCursorPosition) ? SafeOSD_Color::White : SafeOSD_Color::Gray );
//				}
//			}
//
//			int true_count = 0;
//
//			for ( int i = 0; i < m_SelectPairs.size(); i++ )
//			{
//				if ( *m_SelectPairs[ i ].second )
//				{
//					true_count++;
//				}
//			}
//
//			wchar_t Buffer[ 32 ];
//			swprintf( Buffer, 32, Z( L"%d" ), true_count );
//
//			if ( true_count == 0 )
//				DrawMenuString( x + 20.f, y + 23.f, Z( L"-" ), 16.f, 0, SafeOSD_Color::Gray );
//
//			else
//				DrawMenuString( x + 20.f, y + 23.f, Buffer, 16.f, 0, SafeOSD_Color::Gray );
//		}
//	}
//
//private:
//	std::vector<std::pair<const wchar_t*, bool*>> m_SelectPairs;
//	bool open = false;
//};

class CButton
{
public:

	CButton( void* Function )
	{
		_function = Function;
	}

	void DoButton( float x, float y, const Vector2& ButtonSize, const wchar_t* m_Name, float lol = 0.f )
	{
		if ( CurrentEventType == MOUSE_DOWN )
		{
			if ( Rect( x, y, ButtonSize.x, ButtonSize.y ).Contains(lCursorPosition) )
			{
				ButtonPressed = true;
			}
		}

		if ( CurrentEventType == MOUSE_UP )
		{
			if ( ButtonPressed )
			{
				( ( void( * )( ) )_function )( );
				ButtonPressed = false;
			}
		}

		if ( CurrentEventType == REPAINT )
		{
			DrawFilledRect( { x, y, ButtonSize.x, ButtonSize.y }, SAFE_OSD_MAKE_COLOR( 31, 31, 31, 255 ), 2.f );
			DrawFilledRect( { x + 1.f, y + 1.f, ButtonSize.x - 2.f, ButtonSize.y - 2.f }, ( GrayScaleMenu ? SAFE_OSD_MAKE_COLOR( 28, 28, 28, 255 ) : SAFE_OSD_MAKE_COLOR( 23, 23, 23, 255 ) ), 2.f );
			DrawMenuString( x + ButtonSize.x / 2.f, y + 3.f + lol, m_Name, 16.f, SAFE_OSD_FLAG_ALIGN_CENTER, ButtonPressed ? SAFE_OSD_MAKE_COLOR( 194, 100, 255, 255 ) : SafeOSD_Color::Gray );
		}
	}

private:

	bool ButtonPressed = false;
	void* _function;
};

void TestTab( float x, float y, const wchar_t* name, int tab, int& _tab )
{
	if ( CurrentEventType == MOUSE_DOWN )
	{
		if ( Rect( x, y, 188.f, 35.f ).Contains(lCursorPosition) )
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

void HandleMenuState() {
	if ( CurrentEventType == MOUSE_DOWN ) {
		LastLocation = lCursorPosition;
		RealLastLocation = lCursorPosition;
		LastLocation.x = LastLocation.x - ( int )xPosition;
		LastLocation.y = LastLocation.y - ( int )yPosition;
	}

	if ( CurrentEventType == MOUSE_UP ) {
		MouseLocked = false;
	}

	if ( CurrentEventType == MOUSE_DRAG ) {
		if ( TopBarDragLocation.Contains(lCursorPosition) && TopBarDragLocation.Contains( ( float )RealLastLocation.x, ( float )RealLastLocation.y ) || MouseLocked ) {
			xPosition = ( float )lCursorPosition.x - LastLocation.x;
			yPosition = ( float )lCursorPosition.y - LastLocation.y;
			MouseLocked = true;
		}
	}
}

void DrawMenuBackground( float xPosition, float yPosition ) {
	TopBarDragLocation.x = xPosition;
	TopBarDragLocation.y = yPosition;

	DrawFilledRect( { xPosition, yPosition, 525.f, 490.f }, GrayScaleMenu ? SAFE_OSD_MAKE_COLOR( 38, 38, 38, 255 ) : SAFE_OSD_MAKE_COLOR( 23, 23, 23, 255 ) );
	DrawFilledRect( { xPosition + 1.f, yPosition + 1.f, 523.f, 488.f }, SAFE_OSD_MAKE_COLOR( 15, 15, 15, 255 ) );

	DrawFilledRect( { xPosition + 1.f,   yPosition + 1.f, 523.f, 40.f }, GrayScaleMenu ? SAFE_OSD_MAKE_COLOR( 31, 31, 31, 255 ) : SAFE_OSD_MAKE_COLOR( 26, 26, 26, 255 ) );
	DrawFilledRect( { xPosition + 101.f, yPosition + 41.f, 1.f, 448.f }, GrayScaleMenu ? SAFE_OSD_MAKE_COLOR( 38, 38, 38, 255 ) : SAFE_OSD_MAKE_COLOR( 23, 23, 23, 255 ) );
	DrawFilledRect( { xPosition + 102.f, yPosition + 41.f, 422.f, 448.f }, SAFE_OSD_MAKE_COLOR( 18, 18, 18, 255 ) );

	DrawMenuString( xPosition + 10.f, yPosition + 11.f, Z( L"serotonin" ), 18.f, 0, SafeOSD_Color::White );
	DrawMenuString( xPosition + 68.f, yPosition + 11.f, Z( L".clinic" ), 18.f, 0, SAFE_OSD_MAKE_COLOR( 194, 100, 255, 255 ) );
}

bool AcceptedDisclaimer = false;

void AcceptDisclaimer() {
	AcceptedDisclaimer = true;
}

//void DoWarning()
//{
//	if ( CurrentEventType == REPAINT ) {
//		Groupbox( ( g_DisplaySize.Width * 0.5f ) - 150.f, ( g_DisplaySize.Height * 0.5f ) - 75.f, 300, 150, Z( L"Disclaimer" ) );
//		DrawMenuString( ( g_DisplaySize.Width * 0.5f ) - 130.f, ( g_DisplaySize.Height * 0.5f ) - 25.f, Z( L"If you experience laggy visuals in game, press" ), 15.f, 0, SafeOSD_Color::Gray );
//		DrawMenuString( ( g_DisplaySize.Width * 0.5f ) - 130.f, ( g_DisplaySize.Height * 0.5f ) - 10.f, Z( L"F1 while in game to fix it." ), 15.f, 0, SafeOSD_Color::Gray );
//	}
//
//	AcceptDisclaimerButton.DoButton( ( g_DisplaySize.Width * 0.5f ) - 130.f, ( g_DisplaySize.Height * 0.5f ) + 20.f, Vector2( 260.f, 30.f ), Z( L"OK" ), 3.f );
//}

void EventBus( EventType Event ) {
	static bool initialized = false;
	if ( !initialized ) {
		xPosition = 300.f;
		yPosition = 300.f;
		TopBarDragLocation = Rect( 300.f, 300.f, 525.f, 40.f );
		initialized = true;
	}

	CurrentEventType = Event;

	HandleMenuState();

	if ( Event == REPAINT )
		DrawMenuBackground( ( float )xPosition, ( float )yPosition );

	Tab( xPosition, yPosition + 50.f, Z( L"Combat" ), Tabs::Combat );
	Tab( xPosition, yPosition + 85.f, Z( L"Visuals" ), Tabs::Visuals );
	Tab( xPosition, yPosition + 120.f, Z( L"World" ), Tabs::World );
	Tab( xPosition, yPosition + 155.f, Z( L"Misc" ), Tabs::Misc );
	Tab( xPosition, yPosition + 190.f, Z( L"Settings" ), Tabs::Settings );

	switch ( SelectedTab )
	{
	case Combat:
		SubTab( xPosition + 234.f, yPosition, Z( L"Main" ), Combat1, SelectedCombatSubTab );
		SubTab( xPosition + 320.f, yPosition, Z( L"Other" ), Combat2, SelectedCombatSubTab );
		switch ( SelectedCombatSubTab )
		{
		case Combat1:
			Groupbox( xPosition + 116.f, yPosition + 55.f, 190.f, 420.f, Z( L"Aimbot" ) );
			/*Toggle2( xPosition + 126.f, yPosition + 94.f, &AimEnabled, Z( L"Enabled" ) );
			AimbotKeybind.DoKeybind( xPosition + 126.f, yPosition + 94.f, Z( L"Aimbot Key" ) );
			Toggle2( xPosition + 126.f, yPosition + 170.f, &AimDrawFov, Z( L"Draw FOV" ) );
			AimbotFOVColorPicker.DoColorPicker( xPosition + 276.f, yPosition + 170.f, &AimFovColor, Z( L"Aimbot FOV Color" ), true );
			SliderInt2( xPosition + 128.f, yPosition + 190.f, &AimFov, 0.f, 1600.f, Z( L"Field Of View" ), Z( L"px" ) );
			Toggle2( xPosition + 126.f, yPosition + 233.f, &AimSmoothing, Z( L"Smoothing" ) );
			SliderInt2( xPosition + 128.f, yPosition + 253.f, &AimSmoothingValue, 0.f, 100.f, Z( L"Smoothness" ), Z( L"%" ) );
			TargetBonesComboBox.DoMultiSelectComboBox( xPosition + 116.f, yPosition + 290.f, Z( L"Target Bones" ) );
			AimbotTypeComboBox.DoComboBox( xPosition + 116.f, yPosition + 114.f, Z( L"Aimbot Type" ) );*/

			Groupbox( xPosition + 320, yPosition + 55, 190, 140, Z( L"Recoil" ) );
			/*Toggle2( xPosition + 330, yPosition + 94, &RecoilCompensation, Z( L"Recoil Compensation" ) );
			SliderInt2( xPosition + 332, yPosition + 115, &RecoilX, 0.f, 100.f, Z( L"Recoil X" ), Z( L"%" ) );
			SliderInt2( xPosition + 332, yPosition + 154, &RecoilY, 0.f, 100.f, Z( L"Recoil Y" ), Z( L"%" ) );*/

			Groupbox( xPosition + 320, yPosition + 55 + 154, 190, 102, Z( L"Spread" ) );
			/*Toggle2( xPosition + 330, yPosition + 94 + 154, &SpreadCompensation, Z( L"Spread Compensation" ) );
			SliderInt2( xPosition + 332, yPosition + 115 + 154, &SpreadValue, 0.f, 100.f, Z( L"Spread" ), Z( L"%" ) );*/

			Groupbox( xPosition + 320, yPosition + 325, 190, 150, Z( L"Weapon Modifications" ) );
			/*Toggle2( xPosition + 330, yPosition + 324 + 39, &NoSway, Z( L"No Sway" ) );
			Toggle2( xPosition + 330, yPosition + 324 + 59, &ForceAutomatic, Z( L"Force Automatic" ) );
			Toggle2( xPosition + 330, yPosition + 324 + 79, &InstantEoka, Z( L"Instant Eoka" ) );*/

			break;
		case Combat2:
			Groupbox( xPosition + 116, yPosition + 55, 190, 102, Z( L"Rapid Fire" ) );
			//Toggle2( xPosition + 126, yPosition + 94, &RapidFire, Z( L"Enabled" ) );
			//SliderInt2( xPosition + 128, yPosition + 115, &RapidFireSpeed, 0.f, 100.f, Z( L"Multiplier" ), Z( L"%" ) );

			Groupbox( xPosition + 320, yPosition + 55, 190, 224, Z( L"Settings" ) );
			////Toggle2(xPosition + 330, yPosition + 94, &AimTargetVisibleOnly, Z(L"Target Visible Only"));
			//Toggle2( xPosition + 330, yPosition + 94, &AimTargetWounded, Z( L"Target Wounded" ) );
			//Toggle2( xPosition + 330, yPosition + 114, &AimTargetScientists, Z( L"Target Scientists" ) );
			//Toggle2( xPosition + 330, yPosition + 134, &AimTargetLine, Z( L"Aim Target Line" ) );
			//AimbotTargetLineColorPicker.DoColorPicker( xPosition + 480, yPosition + 134, &AimTargetLineColor, Z( L"Aim Target Line Color" ), true );
			break;
		}
		break;
	case Visuals:
		SubTab( xPosition + 234, yPosition, Z( L"Players" ), Visuals1, SelectedVisualsSubTab );
		SubTab( xPosition + 320, yPosition, Z( L"Scientists" ), Visuals2, SelectedVisualsSubTab );
		switch ( SelectedVisualsSubTab )
		{
		case Visuals1:
			Groupbox( xPosition + 116, yPosition + 55, 190, 420, Z( L"ESP" ) );
			/*Toggle2( xPosition + 126, yPosition + 94, &PlayerESP, Z( L"Enabled" ) );
			Toggle2( xPosition + 126, yPosition + 114, &PlayerDrawBox, Z( L"Box" ) );
			PlayerBoxColorPicker.DoColorPicker( xPosition + 276, yPosition + 114, &PlayerBoxColor, Z( L"Player Box Color" ) );
			Toggle2( xPosition + 126, yPosition + 190, &PlayerOutlinedBox, Z( L"Outlined" ) );
			Toggle2( xPosition + 126, yPosition + 210, &PlayerDrawFlags, Z( L"Inventory Flags" ) );
			PlayerFlagsColorPicker.DoColorPicker( xPosition + 276, yPosition + 210, &PlayerFlagsColor, Z( L"Inventory Flags Color" ) );
			Toggle2( xPosition + 126, yPosition + 286, &PlayerDrawSkeleton, Z( L"Skeleton" ) );
			PlayerSkeletonColorPicker.DoColorPicker( xPosition + 276, yPosition + 286, &PlayerSkeletonColor, Z( L"Player Skeleton Color" ), true );
			Toggle2( xPosition + 126, yPosition + 306, &PlayerDrawName, Z( L"Name" ) );
			PlayerNameColorPicker.DoColorPicker( xPosition + 276, yPosition + 306, &PlayerNameColor, Z( L"Player Name Color" ) );
			Toggle2( xPosition + 126, yPosition + 326, &PlayerDrawDistance, Z( L"Distance" ) );
			PlayerDistanceColorPicker.DoColorPicker( xPosition + 276, yPosition + 326, &PlayerDistanceColor, Z( L"Player Distance Color" ) );
			Toggle2( xPosition + 126, yPosition + 346, &PlayerDrawHeldItem, Z( L"Held Item" ) );
			PlayerHeldItemColorPicker.DoColorPicker( xPosition + 276, yPosition + 346, &PlayerHeldItemColor, Z( L"Player Held Item Color" ) );
			Toggle2( xPosition + 126, yPosition + 366, &PlayerDrawTeamID, Z( L"Team ID" ) );
			PlayerTeamIDColorPicker.DoColorPicker( xPosition + 276, yPosition + 366, &PlayerTeamIDColor, Z( L"Player Team ID Color" ) );
			Toggle2( xPosition + 126, yPosition + 386, &PlayerDrawBelt, Z( L"Draw Belt" ) );
			SliderInt2( xPosition + 128, yPosition + 407, &PlayerMaxDistance, 0.f, 500.f, Z( L"Max Distance" ), Z( L"m" ) );
			PlayerBoxTypeComboBox.DoComboBox( xPosition + 116, yPosition + 134, Z( L"Box Type" ) );
			PlayerFlagsComboBox.DoMultiSelectComboBox( xPosition + 116, yPosition + 230, Z( L"Flags" ) );*/

			Groupbox( xPosition + 320, yPosition + 55, 190, 294, Z( L"Options" ) );
			/*Toggle2( xPosition + 330, yPosition + 94, &PlayerDrawWounded, Z( L"Draw Wounded" ) );
			PlayerWoundedColorPicker.DoColorPicker( xPosition + 480, yPosition + 94, &PlayerWoundedColor, Z( L"Player Wounded Color" ) );
			SliderInt2( xPosition + 332, yPosition + 115, &PlayerWoundedMaxDistance, 0.f, 500.f, Z( L"Wounded Distance" ), Z( L"m" ) );
			Toggle2( xPosition + 330, yPosition + 158, &PlayerDrawSleeper, Z( L"Draw Sleeper" ) );
			PlayerSleeperColorPicker.DoColorPicker( xPosition + 480, yPosition + 158, &PlayerSleeperColor, Z( L"Player Sleeper Color" ) );
			SliderInt2( xPosition + 332, yPosition + 179, &PlayerSleeperMaxDistance, 0.f, 500.f, Z( L"Sleeper Distance" ), Z( L"m" ) );
			Toggle2( xPosition + 330, yPosition + 222, &PlayerDrawSafezone, Z( L"Draw In Safezone" ) );
			PlayerSafezoneColorPicker.DoColorPicker( xPosition + 480, yPosition + 222, &PlayerSafezoneColor, Z( L"Player Safezone Color" ) );
			SliderInt2( xPosition + 332, yPosition + 243, &PlayerSafezoneMaxDistance, 0.f, 500.f, Z( L"Safezone Distance" ), Z( L"m" ) );
			Toggle2( xPosition + 330, yPosition + 286, &PlayerDrawCorpse, Z( L"Draw Corpse" ) );
			PlayerCorpseColorPicker.DoColorPicker( xPosition + 480, yPosition + 286, &PlayerCorpseColor, Z( L"Player Corpse Color" ) );
			SliderInt2( xPosition + 332, yPosition + 307, &PlayerCorpseMaxDistance, 0.f, 500.f, Z( L"Corpse Distance" ), Z( L"m" ) );

			Groupbox( xPosition + 320, yPosition + 363, 190, 112, Z( L"Other" ) );
			Toggle2( xPosition + 330, yPosition + 402, &PlayerDrawFriend, Z( L"Draw Friend" ) );
			PlayerFriendColorPicker.DoColorPicker( xPosition + 480, yPosition + 402, &PlayerFriendColor, Z( L"Player Friend Color" ) );
			PlayerAddRemoveFriendKeybind.DoKeybind( xPosition + 330, yPosition + 424, Z( L"Friend Key" ), true );*/
			break;
		case Visuals2:
			Groupbox( xPosition + 116, yPosition + 55, 190, 420, Z( L"ESP" ) );
			/*Toggle2( xPosition + 126, yPosition + 94, &ScientistESP, Z( L"Enabled" ) );
			Toggle2( xPosition + 126, yPosition + 114, &ScientistDrawBox, Z( L"Box" ) );
			ScientistBoxColorPicker.DoColorPicker( xPosition + 276, yPosition + 114, &ScientistBoxColor, Z( L"Player Box Color" ) );
			Toggle2( xPosition + 126, yPosition + 190, &ScientistOutlinedBox, Z( L"Outlined" ) );
			Toggle2( xPosition + 126, yPosition + 210, &ScientistDrawSkeleton, Z( L"Skeleton" ) );
			ScientistSkeletonColorPicker.DoColorPicker( xPosition + 276, yPosition + 210, &ScientistSkeletonColor, Z( L"Scientist Skeleton Color" ), true );
			Toggle2( xPosition + 126, yPosition + 230, &ScientistDrawName, Z( L"Name" ) );
			ScientistNameColorPicker.DoColorPicker( xPosition + 276, yPosition + 230, &ScientistNameColor, Z( L"Scientist Name Color" ) );
			Toggle2( xPosition + 126, yPosition + 250, &ScientistDrawDistance, Z( L"Distance" ) );
			ScientistDistanceColorPicker.DoColorPicker( xPosition + 276, yPosition + 250, &ScientistDistanceColor, Z( L"Scientist Distance Color" ) );
			Toggle2( xPosition + 126, yPosition + 270, &ScientistDrawHeldItem, Z( L"Held Item" ) );
			ScientistHeldItemColorPicker.DoColorPicker( xPosition + 276, yPosition + 270, &ScientistHeldItemColor, Z( L"Scientist Held Item Color" ) );
			Toggle2( xPosition + 126, yPosition + 290, &ScientistDrawBelt, Z( L"Draw Belt" ) );
			ScientistBoxTypeComboBox.DoComboBox( xPosition + 116, yPosition + 134, Z( L"Box Type" ) );
			SliderInt2( xPosition + 128, yPosition + 311, &ScientistMaxDistance, 0.f, 500.f, Z( L"Max Distance" ), Z( L"m" ) );*/
			break;
		}
		break;
	case World:
		SubTab( xPosition + 165, yPosition, Z( L"World" ), TestSubTabs::Test1, SelectedTestSubTab );
		SubTab( xPosition + 239, yPosition, Z( L"Loot" ), TestSubTabs::Test2, SelectedTestSubTab );
		SubTab( xPosition + 313, yPosition, Z( L"Vehicles" ), TestSubTabs::Test3, SelectedTestSubTab );
		SubTab( xPosition + 387, yPosition, Z( L"Traps" ), TestSubTabs::Test4, SelectedTestSubTab );

		switch ( SelectedTestSubTab )
		{
		case Test1:
			Groupbox( xPosition + 116, yPosition + 55, 190, 420, Z( L"Options" ) );
			TestTab( xPosition + 115, yPosition + 85, Z( L"Ores" ), 0, TestTabIndex );
			TestTab( xPosition + 115, yPosition + 120, Z( L"Collectables" ), 1, TestTabIndex );
			TestTab( xPosition + 115, yPosition + 155, Z( L"Berries" ), 2, TestTabIndex );
			TestTab( xPosition + 115, yPosition + 190, Z( L"Animals" ), 3, TestTabIndex );
			TestTab( xPosition + 115, yPosition + 225, Z( L"Deployables" ), 4, TestTabIndex );
			TestTab( xPosition + 115, yPosition + 260, Z( L"Tool Cupboard" ), 5, TestTabIndex );
			TestTab( xPosition + 115, yPosition + 295, Z( L"Backpack" ), 6, TestTabIndex );
			TestTab( xPosition + 115, yPosition + 330, Z( L"Dropped Items" ), 7, TestTabIndex );

			switch ( TestTabIndex )
			{
			case 0:
				Groupbox( xPosition + 320, yPosition + 55, 190, 420, Z( L"Ores" ) );
				/*Toggle2( xPosition + 330, yPosition + 94, &StoneOreESP, Z( L"Stone Ore" ) );
				StoneOreColorPicker.DoColorPicker( xPosition + 480, yPosition + 94, &StoneOreColor, Z( L"Stone Ore Color" ) );
				Toggle2( xPosition + 330, yPosition + 114, &MetalOreESP, Z( L"Metal Ore" ) );
				MetalOreColorPicker.DoColorPicker( xPosition + 480, yPosition + 114, &MetalOreColor, Z( L"Metal Ore Color" ) );
				Toggle2( xPosition + 330, yPosition + 134, &SulfurOreESP, Z( L"Sulfur Ore" ) );
				SulfurOreColorPicker.DoColorPicker( xPosition + 480, yPosition + 134, &SulfurOreColor, Z( L"Sulfur Ore Color" ) );
				SliderInt2( xPosition + 332, yPosition + 155, &OreMaxDistance, 0.f, 500.f, Z( L"Max Distance" ), Z( L"m" ) );*/
				break;
			case 1:
				Groupbox( xPosition + 320, yPosition + 55, 190, 420, Z( L"Collectables" ) );
				//Toggle2( xPosition + 330, yPosition + 94, &HempESP, Z( L"Hemp" ) );
				//HempColorPicker.DoColorPicker( xPosition + 480, yPosition + 94, &HempColor, Z( L"Hemp Color" ) );
				//Toggle2( xPosition + 330, yPosition + 114, &MushroomESP, Z( L"Mushroom" ) );
				//MushroomColorPicker.DoColorPicker( xPosition + 480, yPosition + 114, &MushroomColor, Z( L"Mushroom Color" ) );
				//Toggle2( xPosition + 330, yPosition + 134, &PumpkinESP, Z( L"Pumpkin" ) );
				//PumpkinColorPicker.DoColorPicker( xPosition + 480, yPosition + 134, &PumpkinColor, Z( L"Pumpkin Color" ) );
				//Toggle2( xPosition + 330, yPosition + 154, &CornESP, Z( L"Corn" ) );
				//CornColorPicker.DoColorPicker( xPosition + 480, yPosition + 154, &CornColor, Z( L"Corn Color" ) );
				//Toggle2( xPosition + 330, yPosition + 174, &PotatoESP, Z( L"Potato" ) );
				//PotatoColorPicker.DoColorPicker( xPosition + 480, yPosition + 174, &PotatoColor, Z( L"Potato Color" ) );
				//Toggle2( xPosition + 330, yPosition + 194, &StoneCollectableESP, Z( L"Stone" ) );
				//StoneCollectableColorPicker.DoColorPicker( xPosition + 480, yPosition + 194, &StoneCollectableColor, Z( L"Stone Color" ) );
				//Toggle2( xPosition + 330, yPosition + 214, &MetalCollectableESP, Z( L"Metal" ) );
				//MetalCollectableColorPicker.DoColorPicker( xPosition + 480, yPosition + 214, &MetalCollectableColor, Z( L"Metal Color" ) );
				//Toggle2( xPosition + 330, yPosition + 234, &SulfurCollectableESP, Z( L"Sulfur" ) );
				//SulfurCollectableColorPicker.DoColorPicker( xPosition + 480, yPosition + 234, &SulfurCollectableColor, Z( L"Sulfur Color" ) );
				//Toggle2( xPosition + 330, yPosition + 254, &WoodCollectableESP, Z( L"Wood" ) );
				//WoodCollectableColorPicker.DoColorPicker( xPosition + 480, yPosition + 254, &WoodCollectableColor, Z( L"Wood Color" ) );
				//SliderInt2( xPosition + 332, yPosition + 275, &CollectableMaxDistance, 0.f, 500.f, Z( L"Max Distance" ), Z( L"m" ) );
				break;
			case 2:
				Groupbox( xPosition + 320, yPosition + 55, 190, 420, Z( L"Berries" ) );
				/*Toggle2( xPosition + 330, yPosition + 94, &BlackBerryESP, Z( L"Black Berry" ) );
				BlackBerryColorPicker.DoColorPicker( xPosition + 480, yPosition + 94, &BlackBerryColor, Z( L"Black Berry Color" ) );
				Toggle2( xPosition + 330, yPosition + 114, &BlueBerryESP, Z( L"Blue Berry" ) );
				BlueBerryColorPicker.DoColorPicker( xPosition + 480, yPosition + 114, &BlueBerryColor, Z( L"Blue Berry Color" ) );
				Toggle2( xPosition + 330, yPosition + 134, &GreenBerryESP, Z( L"Green Berry" ) );
				GreenBerryColorPicker.DoColorPicker( xPosition + 480, yPosition + 134, &GreenBerryColor, Z( L"Green Berry Color" ) );
				Toggle2( xPosition + 330, yPosition + 154, &RedBerryESP, Z( L"Red Berry" ) );
				RedBerryColorPicker.DoColorPicker( xPosition + 480, yPosition + 154, &RedBerryColor, Z( L"Red Berry Color" ) );
				Toggle2( xPosition + 330, yPosition + 174, &WhiteBerryESP, Z( L"White Berry" ) );
				WhiteBerryColorPicker.DoColorPicker( xPosition + 480, yPosition + 174, &WhiteBerryColor, Z( L"White Berry Color" ) );
				Toggle2( xPosition + 330, yPosition + 194, &YellowBerryESP, Z( L"Yellow Berry" ) );
				YellowBerryColorPicker.DoColorPicker( xPosition + 480, yPosition + 194, &YellowBerryColor, Z( L"Yellow Berry Color" ) );
				SliderInt2( xPosition + 332, yPosition + 214, &BerryMaxDistance, 0.f, 500.f, Z( L"Max Distance" ), Z( L"m" ) );*/
				break;
			case 3:
				Groupbox( xPosition + 320, yPosition + 55, 190, 420, Z( L"Animals" ) );
				/*Toggle2( xPosition + 330, yPosition + 94, &BearESP, Z( L"Bear" ) );
				BearColorPicker.DoColorPicker( xPosition + 480, yPosition + 94, &BearColor, Z( L"Bear Color" ) );
				Toggle2( xPosition + 330, yPosition + 114, &BoarESP, Z( L"Boar" ) );
				BoarColorPicker.DoColorPicker( xPosition + 480, yPosition + 114, &BoarColor, Z( L"Boar Color" ) );
				Toggle2( xPosition + 330, yPosition + 134, &ChickenESP, Z( L"Chicken" ) );
				ChickenColorPicker.DoColorPicker( xPosition + 480, yPosition + 134, &ChickenColor, Z( L"Chicken Color" ) );
				Toggle2( xPosition + 330, yPosition + 154, &HorseESP, Z( L"Horse" ) );
				HorseColorPicker.DoColorPicker( xPosition + 480, yPosition + 154, &HorseColor, Z( L"Horse Color" ) );
				Toggle2( xPosition + 330, yPosition + 174, &StagESP, Z( L"Stag" ) );
				StagColorPicker.DoColorPicker( xPosition + 480, yPosition + 174, &StagColor, Z( L"Stag Color" ) );
				Toggle2( xPosition + 330, yPosition + 194, &WolfESP, Z( L"Wolf" ) );
				WolfColorPicker.DoColorPicker( xPosition + 480, yPosition + 194, &WolfColor, Z( L"Wolf Color" ) );
				Toggle2( xPosition + 330, yPosition + 214, &SharkESP, Z( L"Shark" ) );
				SharkColorPicker.DoColorPicker( xPosition + 480, yPosition + 214, &SharkColor, Z( L"Shark Color" ) );
				SliderInt2( xPosition + 332, yPosition + 235, &AnimalMaxDistance, 0.f, 500.f, Z( L"Max Distance" ), Z( L"m" ) );*/
				break;
			case 4:
				Groupbox( xPosition + 320, yPosition + 55, 190, 420, Z( L"Deployables" ) );
				/*Toggle2( xPosition + 330, yPosition + 94, &LargeWoodenBoxESP, Z( L"Large Box" ) );
				LargeBoxColorPicker.DoColorPicker( xPosition + 480, yPosition + 94, &LargeWoodenBoxColor, Z( L"Large Box Color" ) );
				Toggle2( xPosition + 330, yPosition + 114, &SmallWoodenBoxESP, Z( L"Small Box" ) );
				SmallBoxColorPicker.DoColorPicker( xPosition + 480, yPosition + 114, &SmallWoodenBoxColor, Z( L"Small Box Color" ) );
				Toggle2( xPosition + 330, yPosition + 134, &FurnaceESP, Z( L"Furnace" ) );
				FurnaceColorPicker.DoColorPicker( xPosition + 480, yPosition + 134, &FurnaceColor, Z( L"Furnace Color" ) );
				Toggle2( xPosition + 330, yPosition + 154, &LargeFurnaceESP, Z( L"Large Furnace" ) );
				LargeFurnaceColorPicker.DoColorPicker( xPosition + 480, yPosition + 154, &LargeFurnaceColor, Z( L"Large Furnace Color" ) );
				Toggle2( xPosition + 330, yPosition + 174, &VendingMachineESP, Z( L"Vending Machine" ) );
				VendingMachineColorPicker.DoColorPicker( xPosition + 480, yPosition + 174, &VendingMachineColor, Z( L"Vending Machine Color" ) );
				Toggle2( xPosition + 330, yPosition + 194, &WorkbenchTier1ESP, Z( L"Tier 1 Workbench" ) );
				Tier1WorkbenchColorPicker.DoColorPicker( xPosition + 480, yPosition + 194, &WorkbenchTier1Color, Z( L"Tier 1 Workbench Color" ) );
				Toggle2( xPosition + 330, yPosition + 214, &WorkbenchTier2ESP, Z( L"Tier 2 Workbench" ) );
				Tier2WorkbenchColorPicker.DoColorPicker( xPosition + 480, yPosition + 214, &WorkbenchTier2Color, Z( L"Tier 2 Workbench Color" ) );
				Toggle2( xPosition + 330, yPosition + 234, &WorkbenchTier3ESP, Z( L"Tier 3 Workbench" ) );
				Tier3WorkbenchColorPicker.DoColorPicker( xPosition + 480, yPosition + 234, &WorkbenchTier3Color, Z( L"Tier 3 Workbench Color" ) );
				Toggle2( xPosition + 330, yPosition + 254, &SleepingBagESP, Z( L"Sleeping Bag" ) );
				SleepingBagColorPicker.DoColorPicker( xPosition + 480, yPosition + 254, &SleepingBagColor, Z( L"Sleeping Bag Color" ) );

				SliderInt2( xPosition + 332, yPosition + 275, &DeployablesMaxDistance, 0.f, 500.f, Z( L"Max Distance" ), Z( L"m" ) );*/
				break;
			case 5:
				Groupbox( xPosition + 320, yPosition + 55, 190, 420, Z( L"Tool Cupboard" ) );
				/*Toggle2( xPosition + 330, yPosition + 94, &ToolCupboardESP, Z( L"Enabled" ) );
				ToolCupboardColorPicker.DoColorPicker( xPosition + 480, yPosition + 94, &ToolCupboardColor, Z( L"Tool Cupboard Color" ) );
				Toggle2( xPosition + 330, yPosition + 114, &ToolCupboardShowUpkeepTime, Z( L"Upkeep Time" ) );
				SliderInt2( xPosition + 332, yPosition + 135, &ToolCupboardMaxDistance, 0.f, 500.f, Z( L"Max Distance" ), Z( L"m" ) );*/
				break;
			case 6:
				Groupbox( xPosition + 320, yPosition + 55, 190, 420, Z( L"Backpack" ) );
				/*Toggle2(xPosition + 330, yPosition + 94, &BackpackESP, Z(L"Enabled"));
				PlayerBackpackColorPicker.DoColorPicker( xPosition + 480, yPosition + 94, &BackpackColor, Z( L"Backpack Color" ) );
				SliderInt2( xPosition + 332, yPosition + 115, &BackpackMaxDistance, 0.f, 500.f, Z( L"Max Distance" ), Z( L"m" ) );*/
				break;
			case 7:
				Groupbox( xPosition + 320, yPosition + 55, 190, 420, Z( L"Dropped Items" ) );
				/*Toggle2(xPosition + 330, yPosition + 94, &DroppedWeaponsESP, Z(L"Weapons"));
				DroppedWeaponsColorPicker.DoColorPicker( xPosition + 480, yPosition + 94, &DroppedWeaponsColor, Z( L"Dropped Weapons Color" ) );
				Toggle2( xPosition + 330, yPosition + 114, &DroppedConstructionESP, Z( L"Construction" ) );
				DroppedConstructionColorPicker.DoColorPicker( xPosition + 480, yPosition + 114, &DroppedConstructionColor, Z( L"Dropped Construction Color" ) );
				Toggle2( xPosition + 330, yPosition + 134, &DroppedItemsESP, Z( L"Items" ) );
				DroppedItemsColorPicker.DoColorPicker( xPosition + 480, yPosition + 134, &DroppedItemsColor, Z( L"Dropped Items Color" ) );
				Toggle2( xPosition + 330, yPosition + 154, &DroppedResourcesESP, Z( L"Resources" ) );
				DroppedResourcesColorPicker.DoColorPicker( xPosition + 480, yPosition + 154, &DroppedResourcesColor, Z( L"Dropped Resources Color" ) );
				Toggle2( xPosition + 330, yPosition + 174, &DroppedAttireESP, Z( L"Attire" ) );
				DroppedAttireColorPicker.DoColorPicker( xPosition + 480, yPosition + 174, &DroppedAttireColor, Z( L"Dropped Attire Color" ) );
				Toggle2( xPosition + 330, yPosition + 194, &DroppedToolESP, Z( L"Tools" ) );
				DroppedToolColorPicker.DoColorPicker( xPosition + 480, yPosition + 194, &DroppedToolColor, Z( L"Dropped Tool Color" ) );
				Toggle2( xPosition + 330, yPosition + 214, &DroppedMedicalESP, Z( L"Medical" ) );
				DroppedMedicalColorPicker.DoColorPicker( xPosition + 480, yPosition + 214, &DroppedMedicalColor, Z( L"Dropped Medical Color" ) );
				Toggle2( xPosition + 330, yPosition + 234, &DroppedFoodESP, Z( L"Food" ) );
				DroppedFoodColorPicker.DoColorPicker( xPosition + 480, yPosition + 234, &DroppedFoodColor, Z( L"Dropped Food Color" ) );
				Toggle2( xPosition + 330, yPosition + 254, &DroppedAmmunitionESP, Z( L"Ammunition" ) );
				DroppedAmmunitionColorPicker.DoColorPicker( xPosition + 480, yPosition + 254, &DroppedAmmunitionColor, Z( L"Dropped Ammunition Color" ) );
				Toggle2( xPosition + 330, yPosition + 274, &DroppedTrapsESP, Z( L"Traps" ) );
				DroppedTrapsColorPicker.DoColorPicker( xPosition + 480, yPosition + 274, &DroppedTrapsColor, Z( L"Dropped Trap Color" ) );
				Toggle2( xPosition + 330, yPosition + 294, &DroppedMiscESP, Z( L"Misc" ) );
				DroppedMiscColorPicker.DoColorPicker( xPosition + 480, yPosition + 294, &DroppedMiscColor, Z( L"Dropped Misc Color" ) );
				Toggle2( xPosition + 330, yPosition + 314, &DroppedComponentESP, Z( L"Components" ) );
				DroppedComponentColorPicker.DoColorPicker( xPosition + 480, yPosition + 314, &DroppedComponentsColor, Z( L"Dropped Component Color" ) );
				Toggle2( xPosition + 330, yPosition + 334, &DroppedElectricalESP, Z( L"Electrical" ) );
				DroppedElectricalColorPicker.DoColorPicker( xPosition + 480, yPosition + 334, &DroppedElectricalColor, Z( L"Dropped Electrical Color" ) );
				Toggle2( xPosition + 330, yPosition + 354, &DroppedFunESP, Z( L"Fun" ) );
				DroppedFunColorPicker.DoColorPicker( xPosition + 480, yPosition + 354, &DroppedFunColor, Z( L"Dropped Fun Color" ) );
				SliderInt2( xPosition + 332, yPosition + 375, &DroppedItemMaxDistance, 0.f, 500.f, Z( L"Max Distance" ), Z( L"m" ) );*/
				break;
			}
			break;
		case Test2:
			Groupbox( xPosition + 116, yPosition + 55, 190, 420, Z( L"Options" ) );
			TestTab( xPosition + 115, yPosition + 85, Z( L"Crates" ), 0, TestTabIndex2 );
			TestTab( xPosition + 115, yPosition + 120, Z( L"Barrels" ), 1, TestTabIndex2 );
			TestTab( xPosition + 115, yPosition + 155, Z( L"Hackable Crate" ), 2, TestTabIndex2 );
			TestTab( xPosition + 115, yPosition + 190, Z( L"Supply Drop" ), 3, TestTabIndex2 );

			switch ( TestTabIndex2 )
			{
			case 0:
				Groupbox( xPosition + 320, yPosition + 55, 190, 420, Z( L"Crates" ) );
				/*Toggle2( xPosition + 330, yPosition + 94, &NormalCrateESP, Z( L"Normal Crate" ) );
				NormalCrateColorPicker.DoColorPicker( xPosition + 480, yPosition + 94, &NormalCrateColor, Z( L"Normal Crate Color" ) );
				Toggle2( xPosition + 330, yPosition + 114, &MilitaryCrateESP, Z( L"Military Crate" ) );
				MilitaryCrateColorPicker.DoColorPicker( xPosition + 480, yPosition + 114, &MilitaryCrateColor, Z( L"Elite Crate Color" ) );
				Toggle2( xPosition + 330, yPosition + 134, &EliteCrateESP, Z( L"Elite Crate" ) );
				EliteCrateColorPicker.DoColorPicker( xPosition + 480, yPosition + 134, &EliteCrateColor, Z( L"Elite Crate Color" ) );
				Toggle2( xPosition + 330, yPosition + 154, &HeliCrateESP, Z( L"Heli Crate" ) );
				HeliCrateColorPicker.DoColorPicker( xPosition + 480, yPosition + 154, &HeliCrateColor, Z( L"Heli Crate Color" ) );
				Toggle2( xPosition + 330, yPosition + 174, &BradleyCrateESP, Z( L"Bradley Crate" ) );
				BradleyCrateColorPicker.DoColorPicker( xPosition + 480, yPosition + 174, &BradleyCrateColor, Z( L"Bradley Crate Color" ) );
				Toggle2( xPosition + 330, yPosition + 194, &BasicCrateESP, Z( L"Basic Crate" ) );
				BasicCrateColorPicker.DoColorPicker( xPosition + 480, yPosition + 194, &BasicCrateColor, Z( L"Basic Crate Color" ) );
				Toggle2( xPosition + 330, yPosition + 214, &ToolCrateESP, Z( L"Tool Crate" ) );
				ToolCrateColorPicker.DoColorPicker( xPosition + 480, yPosition + 214, &ToolCrateColor, Z( L"Tool Crate Color" ) );
				Toggle2( xPosition + 330, yPosition + 234, &MedicalCrateESP, Z( L"Medical Crate" ) );
				MedicalCrateColorPicker.DoColorPicker( xPosition + 480, yPosition + 234, &MedicalCrateColor, Z( L"Medical Crate Color" ) );
				Toggle2( xPosition + 330, yPosition + 254, &FoodCrateESP, Z( L"Food Crate" ) );
				FoodCrateColorPicker.DoColorPicker( xPosition + 480, yPosition + 254, &FoodCrateColor, Z( L"Food Crate Color" ) );
				Toggle2( xPosition + 330, yPosition + 274, &FuelCrateESP, Z( L"Fuel Crate" ) );
				FuelCrateColorPicker.DoColorPicker( xPosition + 480, yPosition + 274, &FuelCrateColor, Z( L"Fuel Crate Color" ) );
				Toggle2( xPosition + 330, yPosition + 294, &UnderwaterCratesESP, Z( L"Underwater Crate" ) );
				UnderwaterCrateColorPicker.DoColorPicker( xPosition + 480, yPosition + 294, &UnderwaterCratesColor, Z( L"Underwater Crate Color" ) );
				Toggle2( xPosition + 330, yPosition + 314, &VehiclePartsESP, Z( L"Vehicle Parts" ) );
				VehiclePartsColorPicker.DoColorPicker( xPosition + 480, yPosition + 314, &VehiclePartsColor, Z( L"Vehicle Parts Color" ) );
				SliderInt2( xPosition + 332, yPosition + 335, &CrateMaxDistance, 0.f, 500.f, Z( L"Max Distance" ), Z( L"m" ) );*/
				break;
			case 1:
				Groupbox( xPosition + 320, yPosition + 55, 190, 420, Z( L"Barrels" ) );
				/*Toggle2( xPosition + 330, yPosition + 94, &OilBarrelESP, Z( L"Oil Barrel" ) );
				OilBarrelColorPicker.DoColorPicker( xPosition + 480, yPosition + 94, &OilBarrelColor, Z( L"Oil Barrel Color" ) );
				Toggle2( xPosition + 330, yPosition + 114, &RedBarrelESP, Z( L"Red Barrel" ) );
				RedBarrelColorPicker.DoColorPicker( xPosition + 480, yPosition + 114, &RedBarrelColor, Z( L"Red Barrel Color" ) );
				Toggle2( xPosition + 330, yPosition + 134, &BlueBarrelESP, Z( L"Blue Barrel" ) );
				BlueBarrelColorPicker.DoColorPicker( xPosition + 480, yPosition + 134, &BlueBarrelColor, Z( L"Blue Barrel Color" ) );
				Toggle2( xPosition + 330, yPosition + 154, &DieselFuelESP, Z( L"Diesel Fuel" ) );
				DieselFuelColorPicker.DoColorPicker( xPosition + 480, yPosition + 154, &DieselFuelColor, Z( L"Diesel Fuel Color" ) );
				SliderInt2( xPosition + 332, yPosition + 175, &BarrelMaxDistance, 0.f, 500.f, Z( L"Max Distance" ), Z( L"m" ) );*/
				break;
			case 2:
				Groupbox( xPosition + 320, yPosition + 55, 190, 420, Z( L"Hackable Crate" ) );
				/*Toggle2( xPosition + 330, yPosition + 94, &HackableCrateESP, Z( L"Enabled" ) );
				HackableCrateColorPicker.DoColorPicker( xPosition + 480, yPosition + 94, &HackableCrateColor, Z( L"Hackable Crate Color" ) );
				SliderInt2( xPosition + 332, yPosition + 115, &HackableCrateMaxDistance, 0.f, 5000.f, Z( L"Max Distance" ), Z( L"m" ) );*/
				break;
			case 3:
				Groupbox( xPosition + 320, yPosition + 55, 190, 420, Z( L"Supply Drop" ) );
				//Toggle2( xPosition + 330, yPosition + 94, &SupplyDropESP, Z( L"Enabled" ) );
				//SupplyDropColorPicker.DoColorPicker( xPosition + 480, yPosition + 94, &SupplyDropColor, Z( L"Supply Drop Color" ) );
				//SliderInt2( xPosition + 332, yPosition + 115, &SupplyDropMaxDistance, 0.f, 5000.f, Z( L"Max Distance" ), Z( L"m" ) );
				break;
			}

			break;

		case Test3:
			Groupbox( xPosition + 116, yPosition + 55, 190, 420, Z( L"Options" ) );
			TestTab( xPosition + 115, yPosition + 85, Z( L"Minicopter" ), 0, TestTabIndex3 );
			TestTab( xPosition + 115, yPosition + 120, Z( L"Scrap Heli" ), 1, TestTabIndex3 );
			TestTab( xPosition + 115, yPosition + 155, Z( L"Patrol Heli" ), 2, TestTabIndex3 );
			TestTab( xPosition + 115, yPosition + 190, Z( L"Bradley" ), 3, TestTabIndex3 );
			TestTab( xPosition + 115, yPosition + 225, Z( L"Rowboat" ), 4, TestTabIndex3 );
			TestTab( xPosition + 115, yPosition + 260, Z( L"Tugboat" ), 5, TestTabIndex3 );
			TestTab( xPosition + 115, yPosition + 295, Z( L"Rhib" ), 6, TestTabIndex3 );
			TestTab( xPosition + 115, yPosition + 330, Z( L"Submarine" ), 7, TestTabIndex3 );
			TestTab( xPosition + 115, yPosition + 365, Z( L"Hot Air Balloon" ), 8, TestTabIndex3 );
			TestTab( xPosition + 115, yPosition + 400, Z( L"Train" ), 9, TestTabIndex3 );

			switch ( TestTabIndex3 )
			{
			case 0:
				Groupbox( xPosition + 320, yPosition + 55, 190, 420, Z( L"Minicopter" ) );
				/*Toggle2( xPosition + 330, yPosition + 94, &MinicopterESP, Z( L"Enabled" ) );
				MinicopterColorPicker.DoColorPicker( xPosition + 480, yPosition + 94, &MinicopterColor, Z( L"Minicopter Color" ) );
				SliderInt2( xPosition + 332, yPosition + 115, &MinicopterMaxDistance, 0.f, 5000.f, Z( L"Max Distance" ), Z( L"m" ) );*/
				break;
			case 1:
				Groupbox( xPosition + 320, yPosition + 55, 190, 420, Z( L"Scrap Heli" ) );
				/*Toggle2( xPosition + 330, yPosition + 94, &ScrapHeliESP, Z( L"Enabled" ) );
				ScrapHeliColorPicker.DoColorPicker( xPosition + 480, yPosition + 94, &ScrapHeliColor, Z( L"Scrap Heli Color" ) );
				SliderInt2( xPosition + 332, yPosition + 115, &ScrapHeliMaxDistance, 0.f, 5000.f, Z( L"Max Distance" ), Z( L"m" ) );*/
				break;
			case 2:
				Groupbox( xPosition + 320, yPosition + 55, 190, 420, Z( L"Patrol Heli" ) );
				/*Toggle2( xPosition + 330, yPosition + 94, &PatrolHelicopterESP, Z( L"Enabled" ) );
				PatrolHeliColorPicker.DoColorPicker( xPosition + 480, yPosition + 94, &PatrolHeliColor, Z( L"Patrol Heli Color" ) );
				SliderInt2( xPosition + 332, yPosition + 115, &PatrolHeliMaxDistance, 0.f, 5000.f, Z( L"Max Distance" ), Z( L"m" ) );*/
				break;
			case 3:
				Groupbox( xPosition + 320, yPosition + 55, 190, 420, Z( L"Bradley" ) );
				/*Toggle2( xPosition + 330, yPosition + 94, &BradleyESP, Z( L"Enabled" ) );
				BradleyColorPicker.DoColorPicker( xPosition + 480, yPosition + 94, &BradleyColor, Z( L"Bradley Color" ) );
				SliderInt2( xPosition + 332, yPosition + 115, &BradleyMaxDistance, 0.f, 5000.f, Z( L"Max Distance" ), Z( L"m" ) );*/
				break;
			case 4:
				Groupbox( xPosition + 320, yPosition + 55, 190, 420, Z( L"Rowboat" ) );
				/*Toggle2( xPosition + 330, yPosition + 94, &RowboatESP, Z( L"Enabled" ) );
				RowboatColorPicker.DoColorPicker( xPosition + 480, yPosition + 94, &RowboatColor, Z( L"Rowboat Color" ) );
				SliderInt2( xPosition + 332, yPosition + 115, &RowboatMaxDistance, 0.f, 5000.f, Z( L"Max Distance" ), Z( L"m" ) );*/
				break;
			case 5:
				Groupbox( xPosition + 320, yPosition + 55, 190, 420, Z( L"Tugboat" ) );
				/*Toggle2( xPosition + 330, yPosition + 94, &TugboatESP, Z( L"Enabled" ) );
				TugboatColorPicker.DoColorPicker( xPosition + 480, yPosition + 94, &TugboatColor, Z( L"Tugboat Color" ) );
				SliderInt2( xPosition + 332, yPosition + 115, &TugboatMaxDistance, 0.f, 5000.f, Z( L"Max Distance" ), Z( L"m" ) );*/
				break;
			case 6:
				Groupbox( xPosition + 320, yPosition + 55, 190, 420, Z( L"Rhib" ) );
				/*Toggle2( xPosition + 330, yPosition + 94, &RhibESP, Z( L"Enabled" ) );
				RhibColorPicker.DoColorPicker( xPosition + 480, yPosition + 94, &RhibColor, Z( L"Rhib Color" ) );
				SliderInt2( xPosition + 332, yPosition + 115, &RhibMaxDistance, 0.f, 5000.f, Z( L"Max Distance" ), Z( L"m" ) );*/
				break;
			case 7:
				Groupbox( xPosition + 320, yPosition + 55, 190, 420, Z( L"Submarine" ) );
				/*Toggle2( xPosition + 330, yPosition + 94, &SubmarineESP, Z( L"Enabled" ) );
				SubmarineColorPicker.DoColorPicker( xPosition + 480, yPosition + 94, &SubmarineColor, Z( L"Submarine Color" ) );
				SliderInt2( xPosition + 332, yPosition + 115, &SubmarineMaxDistance, 0.f, 5000.f, Z( L"Max Distance" ), Z( L"m" ) );*/
				break;
			case 8:
				Groupbox( xPosition + 320, yPosition + 55, 190, 420, Z( L"Hot Air Balloon" ) );
				/*Toggle2( xPosition + 330, yPosition + 94, &HotAirBalloonESP, Z( L"Enabled" ) );
				HotAirBalloonColorPicker.DoColorPicker( xPosition + 480, yPosition + 94, &HotAirBalloonColor, Z( L"Hot Air Balloon Color" ) );
				SliderInt2( xPosition + 332, yPosition + 115, &HotAirBalloonMaxDistance, 0.f, 5000.f, Z( L"Max Distance" ), Z( L"m" ) );*/
				break;
			case 9:
				Groupbox( xPosition + 320, yPosition + 55, 190, 420, Z( L"Train" ) );
				/*Toggle2( xPosition + 330, yPosition + 94, &TrainESP, Z( L"Enabled" ) );
				TrainColorPicker.DoColorPicker( xPosition + 480, yPosition + 94, &TrainColor, Z( L"Train Color" ) );
				SliderInt2( xPosition + 332, yPosition + 115, &TrainMaxDistance, 0.f, 5000.f, Z( L"Max Distance" ), Z( L"m" ) );*/
				break;
			}
			break;
		case Test4:
			Groupbox( xPosition + 116, yPosition + 55, 190, 420, Z( L"Options" ) );
			TestTab( xPosition + 115, yPosition + 85, Z( L"Shotgun Trap" ), 0, TestTabIndex4 );
			TestTab( xPosition + 115, yPosition + 120, Z( L"Flame Turret" ), 1, TestTabIndex4 );
			TestTab( xPosition + 115, yPosition + 155, Z( L"Auto Turret" ), 2, TestTabIndex4 );
			TestTab( xPosition + 115, yPosition + 190, Z( L"Sam Site" ), 3, TestTabIndex4 );
			TestTab( xPosition + 115, yPosition + 225, Z( L"Land Mine" ), 4, TestTabIndex4 );
			TestTab( xPosition + 115, yPosition + 260, Z( L"Bear Trap" ), 5, TestTabIndex4 );
			switch ( TestTabIndex4 )
			{
			case 0:
				Groupbox( xPosition + 320, yPosition + 55, 190, 420, Z( L"Shotgun Trap" ) );
				/*Toggle2( xPosition + 330, yPosition + 94, &ShotgunTrapESP, Z( L"Enabled" ) );
				ShotgunTrapColorPicker.DoColorPicker( xPosition + 480, yPosition + 94, &ShotgunTrapColor, Z( L"Hot Air Balloon Color" ) );
				SliderInt2( xPosition + 332, yPosition + 115, &ShotgunTrapMaxDistance, 0.f, 500.f, Z( L"Max Distance" ), Z( L"m" ) );*/
				break;
			case 1:
				Groupbox( xPosition + 320, yPosition + 55, 190, 420, Z( L"Flame Turret" ) );
				//Toggle2( xPosition + 330, yPosition + 94, &FlameTurretESP, Z( L"Enabled" ) );
				//FlameTurretColorPicker.DoColorPicker( xPosition + 480, yPosition + 94, &FlameTurretColor, Z( L"Flame Turret Color" ) );
				//SliderInt2( xPosition + 332, yPosition + 115, &FlameTurretMaxDistance, 0.f, 500.f, Z( L"Max Distance" ), Z( L"m" ) );
				break;
			case 2:
				Groupbox( xPosition + 320, yPosition + 55, 190, 420, Z( L"Auto Turret" ) );
				//Toggle2( xPosition + 330, yPosition + 94, &AutoTurretESP, Z( L"Enabled" ) );
				//AutoTurretColorPicker.DoColorPicker( xPosition + 480, yPosition + 94, &AutoTurretColor, Z( L"Auto Turret Color" ) );
				//Toggle2( xPosition + 330, yPosition + 114, &AutoTurretShowOnOnly, Z( L"On Only" ) );
				//SliderInt2( xPosition + 332, yPosition + 135, &AutoTurretMaxDistance, 0.f, 500.f, Z( L"Max Distance" ), Z( L"m" ) );
				break;
			case 3:
				Groupbox( xPosition + 320, yPosition + 55, 190, 420, Z( L"Sam Site" ) );
				//Toggle2( xPosition + 330, yPosition + 94, &SamSiteESP, Z( L"Enabled" ) );
				//SamSiteColorPicker.DoColorPicker( xPosition + 480, yPosition + 94, &SamSiteColor, Z( L"Sam Site Color" ) );
				//Toggle2( xPosition + 330, yPosition + 114, &SamSiteShowOnOnly, Z( L"On Only" ) );
				//SliderInt2( xPosition + 332, yPosition + 135, &SamSiteMaxDistance, 0.f, 500.f, Z( L"Max Distance" ), Z( L"m" ) );
				break;
			case 4:
				Groupbox( xPosition + 320, yPosition + 55, 190, 420, Z( L"Land Mine" ) );
				//Toggle2( xPosition + 330, yPosition + 94, &LandMineESP, Z( L"Enabled" ) );
				//LandMineColorPicker.DoColorPicker( xPosition + 480, yPosition + 94, &LandMineColor, Z( L"Land Mine Color" ) );
				//SliderInt2( xPosition + 332, yPosition + 115, &LandMineMaxDistance, 0.f, 500.f, Z( L"Max Distance" ), Z( L"m" ) );
				break;
			case 5:
				Groupbox( xPosition + 320, yPosition + 55, 190, 420, Z( L"Bear Trap" ) );
				//Toggle2( xPosition + 330, yPosition + 94, &BearTrapESP, Z( L"Enabled" ) );
				//BearTrapColorPicker.DoColorPicker( xPosition + 480, yPosition + 94, &BearTrapColor, Z( L"Bear Trap Color" ) );
				//SliderInt2( xPosition + 332, yPosition + 115, &BearTrapMaxDistance, 0.f, 500.f, Z( L"Max Distance" ), Z( L"m" ) );
				break;
			}
			break;
		}
		break;
	case Misc:
		SubTab( xPosition + 165, yPosition, Z( L"Main" ), MiscSubTabs::Misc1, SelectedMiscSubTab );
		SubTab( xPosition + 239, yPosition, Z( L"Visuals" ), MiscSubTabs::Misc2, SelectedMiscSubTab );
		SubTab( xPosition + 313, yPosition, Z( L"Radar" ), MiscSubTabs::Misc3, SelectedMiscSubTab );
		SubTab( xPosition + 387, yPosition, Z( L"Other" ), MiscSubTabs::Misc4, SelectedMiscSubTab );

		switch ( SelectedMiscSubTab )
		{
		case Misc1:
			Groupbox( xPosition + 116, yPosition + 55, 190, 420, Z( L"Main" ) );

			//DebugCameraKeybind.DoKeybind( xPosition + 126, yPosition + 94, Z( L"Debug Camera Key" ) );
			//Toggle2( xPosition + 126, yPosition + 94, &DebugCamera, Z( L"Debug Camera" ) );

			//Toggle2( xPosition + 126, yPosition + 170, &LayerToggle, Z( L"Layer Toggle" ) );
			//Toggle2( xPosition + 126, yPosition + 246, &BattleMode, Z( L"Battle Mode" ) );
			//BattleModeKeybind.DoKeybind( xPosition + 126, yPosition + 246, Z( L"Battle Mode Key" ), false );

			//Toggle2( xPosition + 126, yPosition + 266, &FastLoot, Z( L"Fast Loot" ) );


			//LootWithoutUntieKeybind.DoKeybind( xPosition + 126, yPosition + 286, Z( L"Loot Without Untie Key" ), false );
			//Toggle2( xPosition + 126, yPosition + 286, &LootWithoutUntie, Z( L"Loot Without Untie" ) );

			//InstantPickupKeybind.DoKeybind( xPosition + 126, yPosition + 306, Z( L"Instant Pickup Key" ), false );
			//Toggle2( xPosition + 126, yPosition + 306, &InstantPickup, Z( L"Instant Pickup" ) );

			//Toggle2( xPosition + 126, yPosition + 326, &InfiniteJump, Z( L"Infinite Jump" ) );

			//Toggle2( xPosition + 126, yPosition + 346, &AutoResetCrafting, Z( L"Auto Reset Crafting" ) );
			//AutoResetCraftingComboBox.DoMultiSelectComboBox( xPosition + 116, yPosition + 366, Z( L"Items" ) );

			//Groupbox( xPosition + 320, yPosition + 55, 190, 102, Z( L"FOV Changer" ) );
			//Toggle2( xPosition + 330, yPosition + 94, &FovChanger, Z( L"Enabled" ) );
			//SliderInt2( xPosition + 332, yPosition + 115, &FieldOfView, 0.f, 140.f, Z( L"Field Of View" ), Z( L"" ) );

			//Groupbox( xPosition + 320, yPosition + 171, 190, 102, Z( L"Zoom" ) );
			//Toggle2( xPosition + 330, yPosition + 210, &Zoom, Z( L"Enabled" ) );
			//ZoomKeybind.DoKeybind( xPosition + 330, yPosition + 210, Z( L"Zoom Key" ) );
			//SliderInt2( xPosition + 332, yPosition + 231, &ZoomModifier, 0.f, 50.f, Z( L"Zoom Modifier" ), Z( L"" ) );

			//LayersComboBox.DoMultiSelectComboBox( xPosition + 116, yPosition + 190, Z( L"Layers" ) );
			//LayerToggleKeybind.DoKeybind( xPosition + 126, yPosition + 170, Z( L"Layer Toggle Key" ) );
			//DebugCameraTypeComboBox.DoComboBox( xPosition + 116.f, yPosition + 114.f, Z( L"Protection" ) );
			break;
		case Misc2:
			Groupbox(xPosition + 116, yPosition + 186, 190, 116, Z(L"Held Item Chams"));
			/*Toggle2(xPosition + 126, yPosition + 225, &HeldItemChams, Z(L"Enabled"));
			HeldItemChamTypeComboBox.DoComboBox(xPosition + 116, yPosition + 247, Z(L"Held Item Material"));

			Groupbox(xPosition + 116, yPosition + 55, 190, 116, Z(L"Hand Chams"));
			Toggle2(xPosition + 126, yPosition + 94, &HandChams, Z(L"Enabled"));
			HandChamTypeComboBox.DoComboBox(xPosition + 116, yPosition + 114, Z(L"Hand Material"));*/

			Groupbox( xPosition + 116, yPosition + 55, 190, 420, Z( L"TOD" ) );
			//Toggle2( xPosition + 126, yPosition + 94, &BrightNight, Z( L"Bright Night" ) );
			//BrightNightKeybind.DoKeybind( xPosition + 126, yPosition + 94, Z( L"Bright Night Key" ), false );
			//SliderInt2( xPosition + 128, yPosition + 115, &BrightNightBrightness, 0.f, 50.f, Z( L"Brightness" ), Z( L"" ) );
			//Toggle2( xPosition + 126, yPosition + 157, &BrightCaves, Z( L"Bright Caves" ) );
			//Toggle2( xPosition + 126, yPosition + 177, &Saturation, Z( L"Saturation" ) );
			break;
		case Misc3:
			Groupbox( xPosition + 116, yPosition + 55, 190, 420, Z( L"Radar" ) );
			//Toggle2( xPosition + 126, yPosition + 94, &Radar, Z( L"Enabled" ) );
			//SliderInt2( xPosition + 128, yPosition + 115, &RadarRadius, 0.f, 1000.f, Z( L"Radius" ), Z( L"px" ) );
			//SliderInt2( xPosition + 128, yPosition + 154, &RadarScale, 0.f, 100.f, Z( L"Scale" ), Z( L"" ) );

			//Groupbox( xPosition + 320, yPosition + 55, 190, 294, Z( L"Options" ) );
			//Toggle2( xPosition + 330, yPosition + 94, &RadarDrawWounded, Z( L"Draw Wounded" ) );
			//RadarWoundedColorPicker.DoColorPicker( xPosition + 480, yPosition + 94, &RadarWoundedColor, Z( L"Radar Wounded Color" ) );
			//Toggle2( xPosition + 330, yPosition + 114, &RadarDrawSleeper, Z( L"Draw Sleeper" ) );
			//RadarSleeperColorPicker.DoColorPicker( xPosition + 480, yPosition + 114, &RadarSleeperColor, Z( L"Radar Sleeper Color" ) );
			//Toggle2( xPosition + 330, yPosition + 134, &RadarDrawSafeZone, Z( L"Draw In Safezone" ) );
			//PlayerSafezoneColorPicker.DoColorPicker( xPosition + 480, yPosition + 134, &RadarSafeZoneColor, Z( L"Radar Safezone Color" ) );
			break;
		case Misc4:
			Groupbox( xPosition + 116, yPosition + 55, 190, 420, Z( L"Custom Crosshair" ) );
			//Toggle2( xPosition + 126, yPosition + 94, &CustomCrosshair, Z( L"Enabled" ) );
			//CustomCrosshairColorPicker.DoColorPicker( xPosition + 276, yPosition + 94, &CustomCrosshairColor, Z( L"Custom Crosshair Color" ) );
			//SliderInt2( xPosition + 128, yPosition + 115, &CustomCrosshairSize, 0.f, 20.f, Z( L"Size" ), Z( L"px" ) );
			//SliderInt2( xPosition + 128, yPosition + 154, &CustomCrosshairGap, 0.f, 20.f, Z( L"Gap" ), Z( L"px" ) );
			//SliderInt2( xPosition + 128, yPosition + 193, &CustomCrosshairThickness, 0.f, 20.f, Z( L"Thickness" ), Z( L"px" ) );
			break;
		}
		break;
	case Settings:
		Groupbox( xPosition + 116, yPosition + 55, 190, 102, Z( L"Keybinds" ) );
		//MenuKeybind.DoKeybind( xPosition + 126, yPosition + 96, Z( L"Menu Key" ), true );
		//PanicKeybind.DoKeybind( xPosition + 126, yPosition + 116, Z( L"Panic Key" ), true );

		Groupbox( xPosition + 116, yPosition + 171, 190, 200, Z( L"Config" ) );
		//LoadDefaultsButton.DoButton( xPosition + 130, yPosition + 214, { 100, 24 }, Z( L"Load Defaults" ) );
		//LoadConfigButton.DoButton( xPosition + 130, yPosition + 248, { 100, 24 }, Z( L"Load Config" ) );
		//SaveConfigButton.DoButton( xPosition + 130, yPosition + 282, { 100, 24 }, Z( L"Save Config" ) );

		Groupbox( xPosition + 320, yPosition + 55, 190, 160, Z( L"Visuals" ) );
		//Toggle2( xPosition + 330, yPosition + 148, &GrayScaleMenu, Z( L"Brighter Menu" ) );
		//DistanceLocationComboBox.DoComboBox( xPosition + 320, yPosition + 94, Z( L"Distance Location" ) );
		//SliderInt2( xPosition + 332, yPosition + 169, &FontSize, 0.f, 20.f, Z( L"Font Size" ), Z( L"px" ) );

		//Toggle(xPosition + 330, yPosition + 94, ModifyFontSize, Z(L"Modify Font Size"));
		//SliderFloat(xPosition + 332, yPosition + 115, FontSize, 0.f, 20.f, Z(L"Font Size"), Z(L"px"));

		//Groupbox(xPosition + 320, yPosition + 171, 190, 160, Z(L"Visuals"));
		//Toggle2(xPosition + 330, yPosition + 264, &GrayScaleMenu, Z(L"Brighter Menu"));
		//DistanceLocationComboBox.DoComboBox(xPosition + 320, yPosition + 210, Z(L"Distance Location"));
		break;
	}
}

void DrawMenu() {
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
}