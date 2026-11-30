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
	Menu();
}