#pragma once
#include <iostream>
#include "animations.h"
#include "sounds.h"
#include "program.h"
#include "gunsFunctions.h"

class GunsAk47 {
public:
	void reload() {};
	void shoot() {};
	void ShowAnimation() {};
};

int ak47StartSpareClips = 2;			//spare clips per start
int ak47MaxClipAmmo = 30;				//max ammo in main clip
int ak47SpareClipAmmo = 30;				//max ammo in spare clips
int ak47ClipAmmoCurrent = 30;			//start clip ammo
int Ak47SpareClips = ak47StartSpareClips;	//Start spare clips
int ak47ShootDamage = 40;				//damage per shoot