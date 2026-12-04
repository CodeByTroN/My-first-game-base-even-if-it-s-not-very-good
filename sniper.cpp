#include <iostream>
#include "sniper.h"
#include "animations.h"
#include "sounds.h"
#include "program.h"
#include "gunsFunctions.h" 

char sniperTemp;


void GunsSniper::reload() {
	PlayAnimation(GunsAnimations::sniperReloadA);
	PlaySound(GunsSounds::sniperReloadS);

	finishReload(sniperMaxClipAmmo, sniperClipAmmoCurrent, sniperSpareClips);
}

void GunsSniper::shoot() {
	if (sniperClipAmmoCurrent <= 0)
	{
		PlaySound(GunsSounds::emptyClipShootS);
			std::cout << "You dont have ammo, reload.";
			sniper.reload();
			GunActionsSniper();
	}
	std::cout << "Ammo in main clip: " << sniperClipAmmoCurrent
		<< ", Spare clips: " << sniperSpareClips << "\n";
	proceduralOutput("Shoot!");
	sniperClipAmmoCurrent -= 1;
	PlaySound(GunsSounds::sniperShootS);
}

void GunsSniper::ShowAnimation()
{
	PlayAnimation(GunsAnimations::sniperLookA);
	PlaySound(GunsSounds::sniperAnimS);

}