#pragma once
#include <iostream>
#include "animations.h"
#include "sounds.h"
#include "gunsFunctions.h"

class GunsSniper {
private:
	int sniperStartSpareClips = 2;			//spare clips per start
	int sniperMaxClipAmmo = 30;				//max ammo in main clip
	int sniperSpareClipAmmo = 30;			//max ammo in spare clips
	int sniperClipAmmoCurrent = 30;			//start clip ammo
	int sniperSpareClips = sniperStartSpareClips;	//Start spare clips
	int sniperShootDamage = 80;				//damage per shoot
public:
	void reload();
	void shoot();
	void ShowAnimation();

	int GetSniperStartSpareClips() { return sniperStartSpareClips; };
	int GetSniperMaxClipAmmo() { return sniperMaxClipAmmo; };
	int GetSniperSpareClipAmmo() { return sniperSpareClipAmmo; };
	int GetSniperClipAmmoCurrent() { return sniperClipAmmoCurrent; }
	int GetSniperSpareClips() { return sniperSpareClips; }
	int GetSniperShootDamage() { return sniperShootDamage; }

	void SetSniperlipAmmoCurrent(int CAC) { sniperClipAmmoCurrent = CAC; };
	void SetSniperSpareClips(int SC) { sniperSpareClips = SC; };
};

inline GunsSniper sniper; // main sniper