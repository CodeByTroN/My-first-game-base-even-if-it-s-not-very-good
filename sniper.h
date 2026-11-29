#pragma once
#include <iostream>
#include "animations.h"
#include "sounds.h"
#include "program.h"
#include "gunsFunctions.h"

class GunsSniper {
public:
	void reload() {};
	void shoot() {};
	void ShowAnimation() {};
};

int sniperStartSpareClips = 2;			//spare clips per start
int sniperMaxClipAmmo = 30;				//max ammo in main clip
int sniperSpareClipAmmo = 30;			//max ammo in spare clips
int sniperClipAmmoCurrent = 30;			//start clip ammo
int SniperSpareClips = sniperStartSpareClips;	//Start spare clips
int sniperShootDamage = 80;				//damage per shoot