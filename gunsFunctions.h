#pragma once
#include <iostream>
#include "program.h"
#include "ak47.h"
#include "sniper.h"
#include "glock.h"

int reloadClipMinus = 1; // clip minuses per reload

int ClipsLeft(int clips) {}

void finishReload(int maxClipAmmo, int currentClipAmmo, int ClipsReserve) {}


enum Guns { // game guns
	glock,
	ak47,
	sniper
};
