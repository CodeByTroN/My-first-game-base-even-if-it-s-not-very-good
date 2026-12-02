#include <iostream>
#include "ak47.h"
#include "animations.h"
#include "sounds.h"
#include "program.h"
#include "gunsFunctions.h"

char ak47Temp;

void GunsAk47::reload() {
	gunsAnimations::ak47ReloadA;
	gunsSounds::ak47ReloadS;

	finishReload(ak47MaxClipAmmo, ak47ClipAmmoCurrent, Ak47SpareClips);
}

void GunsAk47::shoot() {
	if (ak47ClipAmmoCurrent <= 0)
	{
			gunsSounds::emptyClipShootS;
			std::cout << "You dont have ammo, reload.";
		return;
	}
	std::cout << "Ammo in main clip: " << ak47ClipAmmoCurrent
		<< ", Spare clips: " << Ak47SpareClips << "\n";
	proceduralOutput("Shoot!");
	ak47ClipAmmoCurrent -= 1;
}

void GunsAk47::ShowAnimation()
{
		gunsAnimations::ak47LookA;
		gunsSounds::ak47AnimS;
		return;
}
