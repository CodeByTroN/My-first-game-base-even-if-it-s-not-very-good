#include <iostream>
#include "gunsFunctions.h"
#include "animations.h"
#include "sounds.h"
#include "glock.h"
#include "program.h"

char glockTemp;

void GunsGlock::reload()
{
	PlayAnimation(GunsAnimations::glockReloadA);
	PlaySound(GunsSounds::glockReloadS);

	finishReload(glockMaxClipAmmo, glockClipAmmoCurrent, GlockSpareClips);
}

void GunsGlock::shoot() 
{
	if (glockClipAmmoCurrent <= 0) 
	{ 
			PlaySound(GunsSounds::emptyClipShootS);
			std::cout << "You dont have ammo, reload.";
			glock.reload();
			GunActionsGlock();
	}
	proceduralOutput("Shoot!");
	glockClipAmmoCurrent -= 1;
	PlaySound(GunsSounds::glockShootS);
}

void GunsGlock::ShowAnimation()
{
		PlayAnimation(GunsAnimations::glockLookA);
		PlaySound(GunsSounds::glockAnimS);
}