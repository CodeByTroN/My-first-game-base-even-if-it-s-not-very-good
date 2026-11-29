#include <iostream>
#include "program.h"
#include "gunsFunctions.h"
#include "animations.h"
#include "sounds.h"
#include "entity.h"
#include "player.h"
#include "zombie.h"

int main() {
	SpawnEntity(player);
	SpawnEntity(zombie1);
	if (CheckZone(player, zombie1, 30) == true) { EntityHit(player, 30); EntityMove(player); }
	else { EntityMove(zombie1); }
	int ActionNumber = 0;
	std::cout << "Action(1-Take gun, 2-near monsters): ";
	std::cin >> ActionNumber;
	if (ActionNumber <= 0 || ActionNumber >= 3) { std::cout << "Incorrect number."; return; if (CheckZone(player, zombie1, 30) == true) { EntityHit(player, 30); }
	else { EntityMove(zombie1); }
	}
	switch (ActionNumber) {
	case 1: TakeGunAction; break;
	case 2: nearMonstersAction; break;
	}
}