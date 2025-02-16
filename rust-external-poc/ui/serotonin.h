#pragma once

#include "../sdk/sdk.h"

enum EventType {
	MOUSE_DOWN,
	MOUSE_UP,
	MOUSE_MOVE,
	MOUSE_DRAG,
	KEY_DOWN,
	KEY_UP,
	REPAINT
};

enum KeyState {
	PRESSED,
	HELD_DOWN
};

enum Tabs {
	Combat,
	Visuals,
	Misc,
	World,
	Settings,
	Test
};

enum CombatSubTabs {
	Combat1,
	Combat2
};

enum VisualsSubTabs {
	Visuals1,
	Visuals2,
	Visuals3
};

enum MiscSubTabs {
	Misc1,
	Misc2,
	Misc3,
	Misc4
};

enum WorldSubTabs {
	World1,
	World2,
	World3,
	World4
};

enum TestSubTabs {
	Test1,
	Test2,
	Test3,
	Test4
};

void DrawMenu( Rect rect );
void DrawBelt( void* player_ );
void DrawRadar();
void DrawRadarBlip( Vector3 cameraPosition, Vector3 position, float cameraYaw, uint32_t color );
void DrawCrosshair( float x, float y, float S, float G, int T, float oS );