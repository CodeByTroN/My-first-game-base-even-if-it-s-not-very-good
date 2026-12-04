#include "program.h"
#include <iostream>
#include "animations.h"
#include "sounds.h"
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

void Menu() {
	int temp = 0;
	std::cout << "What do(1-take gun, 2-near monsters): ";
	std::cin >> temp;

	if (temp <= 0 || temp >= 3) { proceduralOutput("Incorrect choose."); return; }
	if (temp == 1) { TakeGunAction(); }
	else { nearMonstersAction(zombie1); }
}

//main actions
void TakeGunAction() {
	int temp;
	std::cout << "Which gun take (1-glock, 2-ak47, 3-sniper): ";
	std::cin >> temp;
	if (temp <= 0 || temp >= 4) { std::cout << "Incorrect number."; }
	if (temp == 1) {
		GunActionsGlock();
	}
	if (temp == 2) {
		GunActionsAk47();
	}
	if (temp == 3) {
		GunActionsSniper();
	}
}

void GunActionsGlock() {
	if (CheckZone(player, zombie1) == true) { EntityHit(player, zombie1); EntityMove(player); }
	else { EntityMove(zombie1); }
	int temp1;
	std::cout << "You take glock, what do (1-shoot, 2-reload, 3-animation, 4-return): ";
	std::cin >> temp1;
	if (temp1 <= 0 || temp1 >= 5) { std::cout << "Incorrect number." << '\n'; }
	if (temp1 == 1) { ActionShootGlock(glock); }
	if (temp1 == 2) { GunGlockActionReload(); }
	if (temp1 == 3) { GunGlockActionAnimation(); }
	if (temp1 == 4) { Menu(); }
}
void GunActionsAk47() {
	if (CheckZone(player, zombie1) == true) { EntityHit(player, zombie1); EntityMove(player); }
	else { EntityMove(zombie1); }
	int temp2;
	std::cout << "You take ak47, what do (1-shoot, 2-reload, 3-animationá 4-return): ";
	std::cin >> temp2;
	if (temp2 <= 0 || temp2 >= 5) { std::cout << "Incorrect number." << '\n'; }
	if (temp2 == 1) { ActionShootAk47(ak47); }
	if (temp2 == 2) { GunAk47ActionReload(); }
	if (temp2 == 3) { GunAk47ActionAnimation(); }
	if (temp2 == 4) { Menu(); }
}
void GunActionsSniper() {
	if (CheckZone(player, zombie1) == true) { EntityHit(player, zombie1); EntityMove(player); }
	else { EntityMove(zombie1); }
	int temp3;
	std::cout << "You take sniper, what do (1-shoot, 2-reload, 3-animation, 4-return): ";
	std::cin >> temp3;
	if (temp3 <= 0 || temp3 >= 5) { std::cout << "Incorrect number." << '\n'; }
	if (temp3 == 1) { ActionShootSniper(sniper); }
	if (temp3 == 2) { GunSniperActionReload(); }
	if (temp3 == 3) { GunSniperActionAnimation(); }
	if (temp3 == 4) { Menu(); }
}

void ActionChooseGlock() {
	if (CheckZone(player, zombie1) == true) { EntityHit(player, zombie1); EntityMove(player); }
	else { EntityMove(zombie1); }

	int temp = 0;
	std::cout << "What to do(1-shoot, 2-reload, 3-menu): ";
	std::cin >> temp;
	if (temp <= 0 || temp >= 4) { proceduralOutput("Incorrect choose."); return; }
	if (temp == 1) { ActionShootGlock(glock); }
	if (temp == 2) {}
	else {
		Menu();
	}


	if (CheckZone(player, zombie1) == true) { EntityHit(player, zombie1); EntityMove(player); }
	else { EntityMove(zombie1); }
}
void ActionChooseAk47() {
	if (CheckZone(player, zombie1) == true) { EntityHit(player, zombie1); EntityMove(player); }
	else { EntityMove(zombie1); }

	int temp = 0;
	std::cout << "What to do(1-shoot, 2-reload, 3-menu): ";
	std::cin >> temp;
	if (temp <= 0 || temp >= 4) { proceduralOutput("Incorrect choose."); return; }
	if (temp == 1) { ActionShootAk47(ak47); }
	if (temp == 2) { GunAk47ActionReload(); }
	else {
		Menu();
	}


	if (CheckZone(player, zombie1) == true) { EntityHit(player, zombie1); EntityMove(player); }
	else { EntityMove(zombie1); }
}
void ActionChooseSniper() {
	if (CheckZone(player, zombie1) == true) { EntityHit(player, zombie1); EntityMove(player); }
	else { EntityMove(zombie1); }

	int temp = 0;
	std::cout << "What to do(1-shoot, 2-reload, 3-menu): ";
	std::cin >> temp;
	if (temp <= 0 || temp >= 4) { proceduralOutput("Incorrect choose."); return; }
	if (temp == 1) { ActionShootSniper(sniper); }
	if (temp == 2) {}
	else {
		Menu();
	}


	if (CheckZone(player, zombie1) == true) { EntityHit(player, zombie1); EntityMove(player); }
	else { EntityMove(zombie1); }
}


void ActionShootGlock(GunsGlock& TempGlock) {
	if (CheckZone(player, zombie1) == true) { EntityHit(player, zombie1); EntityMove(player); }
	else { EntityMove(zombie1); }

	std::cout << "Shoot!" << "\n";
	TempGlock.shoot();
	if (CheckZone(zombie1, player) == true) { zombie1.hp <= 20; }
	else { EntityMove(zombie1); }

	int temp = 0;
	while (temp != 2) {
		std::cout << "What do next(1-shoot, 2-return): ";
		std::cin >> temp;
		if (temp <= 0 || temp >= 3) { proceduralOutput("Incorrect choose."); ActionChooseGlock(); }
		if (temp == 1) { TempGlock.shoot();  std::cout << "Shoot!" << "\n"; 
		if (CheckZone(zombie1, player) == true) { zombie1.hp <= 20; }
		else { EntityMove(zombie1); }
		}
		else { ActionChooseGlock(); }
	}

	if (CheckZone(player, zombie1) == true) { EntityHit(player, zombie1); EntityMove(player); }
	else { EntityMove(zombie1); }
}
void GunGlockActionReload() {
	if (CheckZone(player, zombie1) == true) { EntityHit(player, zombie1); EntityMove(player); }
	else { EntityMove(zombie1); }
	int temp = 0;
	if (glock.GetGlockClipAmmoCurrent() <= 0) { glock.reload(); proceduralOutput("Glock reloaded.");;  ActionChooseGlock(); }
	std::cout << "1-reload, 2-return: ";
	std::cin >> temp;
	if (temp <= 0 || temp >= 3) { std::cout << "Incorrect number." << "\n"; ActionChooseGlock(); }
	if (temp == 1) { glock.reload(); proceduralOutput("Glock reloaded."); ActionChooseGlock(); }
	else {
		ActionChooseGlock();
	}
	if (CheckZone(player, zombie1) == true) { EntityHit(player, zombie1); EntityMove(player); }
	else { EntityMove(zombie1); }
}
void GunGlockActionAnimation() {
	if (CheckZone(player, zombie1) == true) { EntityHit(player, zombie1); EntityMove(player); }
	else { EntityMove(zombie1); }
	glock.ShowAnimation();
	ActionChooseGlock();
}

void ActionShootAk47(GunsAk47& TempAk47) {
	if (CheckZone(player, zombie1) == true) { EntityHit(player, zombie1); EntityMove(player); }
	else { EntityMove(zombie1); }
	   
	proceduralOutput("Shoot!");
	TempAk47.shoot();
	if (CheckZone(zombie1, player) == true) { zombie1.hp <= 35; }
	else { EntityMove(zombie1); }

	int temp = 0;
	while (temp != 2) {
		std::cout << "What do next(1-shoot, 2-return): ";
		std::cin >> temp;
		if (temp <= 0 || temp >= 3) { proceduralOutput("Incorrect choose."); ActionChooseAk47(); }
		if (temp == 1) { TempAk47.shoot(); std::cout << "Shoot!" << "\n"; 
		if (CheckZone(zombie1, player) == true) { zombie1.hp <= 35; }
		else { EntityMove(zombie1); }
		}
		else { ActionChooseAk47(); }
	}

	if (CheckZone(player, zombie1) == true) { EntityHit(player, zombie1); EntityMove(player); }
	else { EntityMove(zombie1); }
}
void GunAk47ActionReload() {
	if (CheckZone(player, zombie1) == true) { EntityHit(player, zombie1); EntityMove(player); }
	else { EntityMove(zombie1); }
	int temp = 0;
	if (ak47.GetAk47ClipAmmoCurrent() <= 0) { ak47.reload(); proceduralOutput("Ak47 reloaded."); ActionChooseAk47(); }
	std::cout << "1-reload, 2-return: ";
	std::cin >> temp;
	if (temp <= 0 || temp >= 3) { std::cout << "Incorrect number." << "\n"; ActionChooseAk47(); }
	if (temp == 1) { ak47.reload(); proceduralOutput("Ak47 reloaded."); ActionChooseAk47(); }
	else {
		ActionChooseAk47();
	}
	if (CheckZone(player, zombie1) == true) { EntityHit(player, zombie1); EntityMove(player); }
	else { EntityMove(zombie1); }
}
void GunAk47ActionAnimation() {
	if (CheckZone(player, zombie1) == true) { EntityHit(player, zombie1); EntityMove(player); }
	else { EntityMove(zombie1); }
	ak47.ShowAnimation();
	ActionChooseAk47();
}

void ActionShootSniper(GunsSniper& TempSniper) {
	if (CheckZone(player, zombie1) == true) { EntityHit(player, zombie1); EntityMove(player); }
	else { EntityMove(zombie1); }

	std::cout << "Shoot!" << "\n";
	TempSniper.shoot();
	int temp = 0;
	while (temp != 2) {
		std::cout << "What do next(1-shoot, 2-return): ";
		std::cin >> temp;
		if (temp <= 0 || temp >= 3) { proceduralOutput("Incorrect choose."); ActionChooseSniper(); }
		if (temp == 1) { TempSniper.shoot();  std::cout << "Shoot!" << "\n"; 
		if (CheckZone(zombie1, player) == true) { zombie1.hp <= 35; }
		else { EntityMove(zombie1); }
		}
		else { ActionChooseSniper(); }
	}

	if (CheckZone(player, zombie1) == true) { EntityHit(player, zombie1); EntityMove(player); }
	else { EntityMove(zombie1); }
}
void GunSniperActionReload() {
	if (CheckZone(player, zombie1) == true) { EntityHit(player, zombie1); EntityMove(player); }
	else { EntityMove(zombie1); }
	int temp = 0;
	if (sniper.GetSniperClipAmmoCurrent() <= 0) { sniper.reload(); proceduralOutput("Sniper reloaded."); ActionChooseSniper(); }
	std::cout << "1-reload, 2-return: ";
	std::cin >> temp;
	if (temp <= 0 || temp >= 3) { std::cout << "Incorrect number." << "\n"; ActionChooseSniper(); }
	if (temp == 1) { sniper.reload(); proceduralOutput("Sniper reloaded."); ActionChooseSniper(); }
	else {
		ActionChooseSniper();
	}
	if (CheckZone(player, zombie1) == true) { EntityHit(player, zombie1); EntityMove(player); }
	else { EntityMove(zombie1); }
}
void GunSniperActionAnimation() {
	if (CheckZone(player, zombie1) == true) { EntityHit(player, zombie1); EntityMove(player); }
	else { EntityMove(zombie1); }
	sniper.ShowAnimation();
	ActionChooseSniper();
}


void nearMonstersAction(Entity& entity) {
	std::cout << "Near monsters: " << entity.name << ", coords: X-" << entity.worldCoordX << ", Y-" << entity.worldCoordY << "\n";
	Menu();
}

void ActionPlayerInZone(Entity entityPlayer, Entity entityZombie) { // player in zone?
	if(CheckZone(entityPlayer, entityZombie) == true) {}
}