#pragma once
#include <iostream>
#include "gunsFunctions.h"
#include "animations.h"

class GunsGlock {
private:
	int glockStartSpareClips = 2; //glock clips per start
	int glockMaxClipAmmo = 18; // max ammo in main clip
	int glockSpareClipAmmo = 18; // max ammo in spare clip
	int glockClipAmmoCurrent = 18; // glock start ammo in main clip
	int GlockSpareClips = glockStartSpareClips; // start spare clips
	int GlockShootDamage = 20;		// damage per shoot
public:
	void reload();
	void shoot();
	void ShowAnimation();

	int GetGlockStartSpareClips() { return glockStartSpareClips; };
	int GetGlockMaxClipAmmo() { return glockMaxClipAmmo; };
	int GetGlockSpareClipAmmo() { return glockSpareClipAmmo; };
	int GetGlockClipAmmoCurrent() { return glockClipAmmoCurrent; }
	int GetGlockSpareClips() { return GlockSpareClips; }
	int GetGlockShootDamage() { return GlockShootDamage; }

	void SetGlockClipAmmoCurrent(int CAC) { glockClipAmmoCurrent = CAC; };
	void SetGlockSpareClips(int SC) { GlockSpareClips = SC; };
};

inline GunsGlock glock; // main glock