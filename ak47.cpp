#include <iostream>
#include "ak47.h"
#include "animations.h"
#include "sounds.h"
#include "program.h"
#include "gunsFunctions.h"

char ak47Temp;

void GunsAk47::reload() {
	PlayAnimation(GunsAnimations::ak47ReloadA);
	PlaySound(GunsSounds::ak47ReloadS);

	finishReload(ak47MaxClipAmmo, ak47ClipAmmoCurrent, Ak47SpareClips);
}

void GunsAk47::shoot() {
	if (ak47ClipAmmoCurrent <= 0)
	{
		PlaySound(GunsSounds::emptyClipShootS);
			std::cout << "You dont have ammo, reload.";
			ak47.reload();
			GunActionsAk47();
	}
	std::cout << "Ammo in main clip: " << ak47ClipAmmoCurrent
		<< ", Spare clips: " << Ak47SpareClips << "\n";
	proceduralOutput("Shoot!");
	ak47ClipAmmoCurrent -= 1;
	PlaySound(GunsSounds::ak47ShootS);
}

void GunsAk47::ShowAnimation()
{

	PlayAnimation(GunsAnimations::ak47LookA);
	PlaySound(GunsSounds::ak47AnimS);
}
