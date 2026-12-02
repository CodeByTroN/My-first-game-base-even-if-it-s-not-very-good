#include <iostream>
#include "sniper.h"
#include "animations.h"
#include "sounds.h"
#include "program.h"
#include "gunsFunctions.h" 

char sniperTemp;


void GunsSniper::reload() {
	gunsAnimations::ak47ReloadA;
	gunsSounds::ak47ReloadS;

	finishReload(sniperMaxClipAmmo, sniperClipAmmoCurrent, sniperSpareClips);
}

void GunsSniper::shoot() {
	if (sniperClipAmmoCurrent <= 0)
	{
			gunsSounds::emptyClipShootS;
			std::cout << "You dont have ammo, reload.";
		return;
	}
	std::cout << "Ammo in main clip: " << sniperClipAmmoCurrent
		<< ", Spare clips: " << sniperSpareClips << "\n";
	proceduralOutput("Shoot!");
	sniperClipAmmoCurrent -= 1;
	std::cout << "Ammo in main clip: " << sniperClipAmmoCurrent
		<< ", Spare clips: " << sniperSpareClips << "\n";
}

void GunsSniper::ShowAnimation()
{
		gunsAnimations::sniperLookA;
		gunsSounds::sniperAnimS;
		return;
}