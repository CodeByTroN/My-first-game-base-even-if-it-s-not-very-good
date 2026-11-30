#include <iostream>
#include "zombie.h"
#include "animations.h"
#include "sounds.h"

void EntityZombie::Move() {
	monsterGoA;
	EntityGoS;
	EntityMove(zombie);
}

void EntityZombie::Hit() {
	
}

void SpawnZombie(Entity& entity) {
	entity.worldCoordX = rand() % 101;
	entity.worldCoordY = rand() % 101;
	entity.hp = 100;
	entity.name = "zombie";
}