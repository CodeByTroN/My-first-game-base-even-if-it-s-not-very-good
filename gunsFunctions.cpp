#include <iostream>
#include "program.h"
#include "gunsFunctions.h"
#include "animations.h"
#include "sounds.h"

void finishReload(int maxClipAmmo, int& currentClipAmmo, int& ClipsReserve) // if animation was played
{
	if (ClipsLeft(ClipsReserve) <= 0) { proceduralOutput("Can not reload, no clips left."); }
	else { ClipsReserve -= reloadClipMinus; currentClipAmmo = maxClipAmmo; }
}

int ClipsLeft(int clips) { // do you have clips?
	return clips;
}