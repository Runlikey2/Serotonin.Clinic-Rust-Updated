#pragma once

#include "../structs.h"

inline dro::SPSCQueue<Message*, 16> qRender;

void DrawLockedByEntCrate( Entity*, EntityListing*, Visual*, Vector2*, float );
void DrawHackableLockedCrate( Entity*, EntityListing*, Visual*, Vector2*, float ); 
void DrawBuildingPrivlidge( Entity*, EntityListing*, Visual*, Vector2*, float );
void DrawNamedEntity( Entity*, EntityListing*, Visual*, Vector2*, float );
void DrawAutoTurret( Entity*, EntityListing*, Visual*, Vector2*, float );
void DrawSAMSite( Entity*, EntityListing*, Visual*, Vector2*, float );
void DrawBearTrap( Entity*, EntityListing*, Visual*, Vector2*, float );

void tRender();