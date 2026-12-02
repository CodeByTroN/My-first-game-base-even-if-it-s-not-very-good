#include <iostream>
#include "program.h"
#include "gunsFunctions.h"
#include "animations.h"
#include "sounds.h"
#include "entity.h"
#include "player.h"
#include "zombie.h"

int main() {
	srand(time(NULL));
	SpawnEntity(player);
	SpawnZombie(zombie1);

	Menu();
}