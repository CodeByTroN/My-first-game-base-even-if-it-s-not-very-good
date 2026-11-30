#include <iostream>
#include "gunsFunctions.h"
#include "animations.h"
#include "sounds.h"
#include "glock.h"
#include "program.h"

char glockTemp;

void GunsGlock::reload()
{
	gunsAnimations::glockReloadA;
	gunsSounds::glockReloadS;

	finishReload(glockMaxClipAmmo, glockClipAmmoCurrent, GlockSpareClips);
}

void GunsGlock::shoot() 
{
	if (glockClipAmmoCurrent <= 0) 
	{ 
			gunsSounds::emptyClipShootS;
			std::cout << "You dont have ammo, reload.";
		return;
	}
	proceduralOutput("Shoot!");
	glockClipAmmoCurrent -= 1;
}

void GunsGlock::ShowAnimation()
{
		gunsAnimations::glockLookA;
		gunsSounds::glockAnimS;
		return;
}