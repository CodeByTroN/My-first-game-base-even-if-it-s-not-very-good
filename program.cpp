#include <iostream>
#include "program.h"
#include "animations.h"
#include "sounds.h"
#include "sniper.h"
#include "ak47.h"
#include "glock.h"
#include "entity.h"
#include "player.h"
#include "world.h"
#include "zombie.h"

void errorOutput(std::string error) { // output error
	std::cout << "Error: " << error << '\n';
}

void proceduralOutput(std::string output) { // output game text
	std::cout << "PO: " << output << '\n';
}

//main actions
void TakeGunAction() {
	int temp;
	std::cout << "Which gun take (1-glock, 2-ak47, 3-sniper): ";
	std::cin >> temp;
	if (temp <= 0 || temp >= 4) { std::cout << "Incorrect number."; }
	if (temp == 1) {
		if (CheckZone(player, zombie1, 30) == true) { EntityHit(player, 30); EntityMove(player); }
		else { EntityMove(zombie1); }
		int temp1;
		std::cout << "You take glock, what do (1-shoot, 2-reload, 3-animation): ";
		std::cin >> temp1;
		if (temp1 <= 0 || temp1 >= 4) { std::cout << "Incorrect number." << '\n'; }
		if (temp1 == 1) { GunGlockActionShoot; }
		if (temp1 == 2) { GunGlockActionReload; }
		if (temp1 == 3) { GunGlockActionAnimation; }
	}
	if (temp == 2) {
		if (CheckZone(player, zombie1, 30) == true) { EntityHit(player, 30); EntityMove(player); }
		else { EntityMove(zombie1); }
		int temp2;
		std::cout << "You take ak47, what do (1-shoot, 2-reload, 3-animation): ";
		std::cin >> temp2;
		if (temp2 <= 0 || temp2 >= 4) { std::cout << "Incorrect number." << '\n'; }
		if (temp2 == 1) { GunAk47ActionShoot; }
		if (temp2 == 2) { GunAk47ActionReload; }
		if (temp2 == 3) { GunAk47ActionAnimation; }
	}
	if (temp == 3) {
		if (CheckZone(player, zombie1, 30) == true) { EntityHit(player, 30); EntityMove(player); }
		else { EntityMove(zombie1); }
		int temp3;
		std::cout << "You take sniper, what do (1-shoot, 2-reload, 3-animation): ";
		std::cin >> temp3;
		if (temp3 <= 0 || temp3 >= 4) { std::cout << "Incorrect number." << '\n'; }
		if (temp3 == 1) { GunSniperActionShoot; }
		if (temp3 == 2) { GunSniperActionReload; }
		if (temp3 == 3) { GunSniperActionAnimation; }
	}
}

void GunGlockActionShoot() {
	int temp2;
	std::cin >> temp2;
	if (temp2 <= 0 || temp2 >= 4) { std::cout << "Incorrect number." << "\n"; }
	int temptemp;
	while (temptemp != 2) {
		if (CheckZone(player, zombie1, 30) == true) { EntityHit(player, 30); EntityMove(player); }
		else { EntityMove(zombie1); }
		gunsSounds::glockShootS;
		gunsAnimations::glockShootA;
		std::cout << "Shoot!." << "\n" << "1-Shoot, 2-return: ";
		std::cin >> temptemp;
		if (temptemp <= 0 || temptemp >= 3) { std::cout << "incorrect number." << "\n"; }
		if (temptemp == 1) {
			if (CheckZone(player, zombie1, 30) == true) { EntityHit(player, 30); EntityMove(player); }
			else { EntityMove(zombie1); }
			GunsGlock::shoot;
			std::cout << "Shoot!" << "\n";

		}
		else {
			return;
		}
	}
}
void GunGlockActionReload() {
	if (CheckZone(player, zombie1, 30) == true) { EntityHit(player, 30); EntityMove(player); }
	else { EntityMove(zombie1); }
	int temp;
	if (glockClipAmmoCurrent <= 0) { GunsGlock::reload; gunsAnimations::glockReloadA; gunsSounds::glockReloadS; proceduralOutput("Glock reloaded."); return; }
	std::cout << "1-reload, 2-return: ";
	std::cin >> temp;
	if (temp <= 0 || temp >= 3) { std::cout << "Incorrect number." << "n"; }
	if (temp == 1) { GunsGlock::reload; gunsAnimations::glockReloadA; gunsSounds::glockReloadS; proceduralOutput("Glock reloaded."); return; }
	else {
		return;
	}
	if (CheckZone(player, zombie1, 30) == true) { EntityHit(player, 30); EntityMove(player); }
	else { EntityMove(zombie1); }
}
void GunGlockActionAnimation() {
	if (CheckZone(player, zombie1, 30) == true) { EntityHit(player, 30); EntityMove(player); }
	else { EntityMove(zombie1); }
	gunsAnimations::glockLookA;
	gunsSounds::glockAnimS;
	return;
}

void GunAk47ActionShoot() {
	if (CheckZone(player, zombie1, 30) == true) { EntityHit(player, 30); EntityMove(player); }
	else { EntityMove(zombie1); }
	int temp2;
	std::cin >> temp2;
	if (temp2 <= 0 || temp2 >= 4) { std::cout << "Incorrect number." << "\n"; }
	int temptemp;
	while (temptemp != 2) {
		if (CheckZone(player, zombie1, 30) == true) { EntityHit(player, 30); EntityMove(player); }
		else { EntityMove(zombie1); }
		gunsAnimations::ak47ShootA;
		gunsSounds::ak47ShootS;
		std::cout << "Shoot!." << "\n" << "1-Shoot, 2-return: ";
		std::cin >> temptemp;
		if (temptemp <= 0 || temptemp >= 3) { std::cout << "incorrect number." << "\n"; }
		if (temptemp == 1) {
			if (CheckZone(player, zombie1, 30) == true) { EntityHit(player, 30); EntityMove(player); }
			else { EntityMove(zombie1); }
			GunsAk47::shoot;
			std::cout << "Shoot!" << "\n";
		}
		else {
			return;
		}
	}
}
void GunAk47ActionReload() {
	if (CheckZone(player, zombie1, 30) == true) { EntityHit(player, 30); EntityMove(player); }
	else { EntityMove(zombie1); }
	int temp;
	if (glockClipAmmoCurrent <= 0) { GunsAk47::reload; gunsAnimations::ak47ReloadA; gunsSounds::ak47ReloadS; proceduralOutput("Ak47 reloaded."); return; }
	std::cout << "1-reload, 2-return: ";
	std::cin >> temp;
	if (temp <= 0 || temp >= 3) { std::cout << "Incorrect number." << "n"; }
	if (temp == 1) { GunsAk47::reload; gunsAnimations::ak47ReloadA; gunsSounds::ak47ReloadS; proceduralOutput("Ak47 reloaded."); return; }
	else {
		return;
	}
	if (CheckZone(player, zombie1, 30) == true) { EntityHit(player, 30); EntityMove(player); }
	else { EntityMove(zombie1); }
}
void GunAk47ActionAnimation() {
	if (CheckZone(player, zombie1, 30) == true) { EntityHit(player, 30); EntityMove(player); }
	else { EntityMove(zombie1); }
	gunsAnimations:ak47LookA;
	gunsSounds::ak47AnimS;
	return;
}

void GunSniperActionShoot() {
	if (CheckZone(player, zombie1, 30) == true) { EntityHit(player, 30); EntityMove(player); }
	else { EntityMove(zombie1); }
	int temp2;
	std::cin >> temp2;
	if (temp2 <= 0 || temp2 >= 4) { std::cout << "Incorrect number." << "\n"; }
	int temptemp;
	while (temptemp != 2) {
		if (CheckZone(player, zombie1, 30) == true) { EntityHit(player, 30); EntityMove(player); }
		else { EntityMove(zombie1); }
		gunsAnimations::sniperShootA;
		gunsSounds::sniperShootS;
		std::cout << "Shoot!." << "\n" << "1-Shoot, 2-return: ";
		std::cin >> temptemp;
		if (temptemp <= 0 || temptemp >= 3) { std::cout << "incorrect number." << "\n"; }
		if (temptemp == 1) {
			if (CheckZone(player, zombie1, 30) == true) { EntityHit(player, 30); EntityMove(player); }
			else { EntityMove(zombie1); }
			gunsAnimations::sniperShootA;
			gunsSounds::sniperShootS;
			GunsSniper::shoot;
			std::cout << "Shoot!" << "\n";
		}
		else {
			return;
		}
	}
	if (CheckZone(player, zombie1, 30) == true) { EntityHit(player, 30); EntityMove(player); }
	else { EntityMove(zombie1); }
}
void GunSniperActionReload() {
	if (CheckZone(player, zombie1, 30) == true) { EntityHit(player, 30); EntityMove(player); }
	else { EntityMove(zombie1); }
	int temp;
	if (glockClipAmmoCurrent <= 0) { GunsSniper::reload; gunsAnimations::sniperReloadA; gunsSounds::sniperReloadS; proceduralOutput("Sniper reloaded."); return; }
	std::cout << "1-reload, 2-return: ";
	std::cin >> temp;
	if (temp <= 0 || temp >= 3) { std::cout << "Incorrect number." << "n"; }
	if (temp == 1) { GunsSniper::reload; gunsAnimations::sniperReloadA; gunsSounds::sniperReloadS; proceduralOutput("Sniper reloaded."); return; }
	else {
		return;
	}
	if (CheckZone(player, zombie1, 30) == true) { EntityHit(player, 30); EntityMove(player); }
	else { EntityMove(zombie1); }
}
void GunSniperActionAnimation() {
	if (CheckZone(player, zombie1, 30) == true) { EntityHit(player, 30); EntityMove(player); }
	else { EntityMove(zombie1); }
	gunsAnimations::sniperLookA;
	gunsSounds::sniperAnimS;
	return;
	if (CheckZone(player, zombie1, 30) == true) { EntityHit(player, 30); EntityMove(player); }
	else { EntityMove(zombie1); }
}



void nearMonstersAction(Entity entity) {
	std::cout << "Near monsters: " << entity.name << ", coords: X-" << entity.worldCoordX << ", Y-" << entity.worldCoordY << "\n";
	return;
}