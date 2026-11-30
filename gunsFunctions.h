#pragma once
#include <iostream>

inline int reloadClipMinus = 1; // clip minuses per reload

int ClipsLeft(int clips);

void finishReload(int maxClipAmmo, int& currentClipAmmo, int& ClipsReserve);


enum Guns { // game guns
	Glock,
	Ak47,
	Sniper
};
