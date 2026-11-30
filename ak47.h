#pragma once
#include <iostream>
#include "animations.h"
#include "sounds.h"
#include "gunsFunctions.h"

class GunsAk47 {
private:
	int ak47StartSpareClips = 2;			//spare clips per start
	int ak47MaxClipAmmo = 30;				//max ammo in main clip
	int ak47SpareClipAmmo = 30;				//max ammo in spare clips
	int ak47ClipAmmoCurrent = 30;			//start clip ammo/current clip ammo
	int Ak47SpareClips = ak47StartSpareClips;	//Start spare clips
	int ak47ShootDamage = 40;				//damage per shoot
public:
	void reload();
	void shoot();
	void ShowAnimation();

	int GetAk47StartSpareClips()	{ return ak47StartSpareClips; };
	int GetAk47MaxClipAmmo()		{ return ak47MaxClipAmmo; };
	int GetAk47SpareClipAmmo()		{ return ak47SpareClipAmmo; };
	int GetAk47ClipAmmoCurrent()	{ return ak47ClipAmmoCurrent; }
	int GetAk47SpareClips()			{ return Ak47SpareClips; }
	int GetAk47ShootDamage()		{ return ak47ShootDamage; }

	void SetAk47ClipAmmoCurrent(int CAC) { ak47ClipAmmoCurrent = CAC; };
	void SetAk47SpareClips(int SC) { Ak47SpareClips = SC; };
};

inline GunsAk47 ak47; // main ak47