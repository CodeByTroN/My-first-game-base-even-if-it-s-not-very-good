#pragma once
#include <iostream>
#include "gunsFunctions.h"
#include "animations.h"

int glockStartSpareClips = 2; //glock clips per start

class GunsGlock {
public:
	void reload() {};
	void shoot() {};
	void ShowAnimation() {};

private:
};

int glockMaxClipAmmo =		18; // max ammo in main clip
int glockSpareClipAmmo =	18; // max ammo in spare clip
int glockClipAmmoCurrent =	18; // glock start ammo in main clip
int GlockSpareClips =		glockStartSpareClips; // start spare clips
int GlockShootDamage = 20;		// damage per shoot