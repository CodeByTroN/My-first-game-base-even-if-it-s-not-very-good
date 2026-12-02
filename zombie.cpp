#include <iostream>
#include "zombie.h"
#include "animations.h"
#include "sounds.h"
#include "world.h"

void EntityZombie::Move() {
	monsterGoA;
	EntityGoS;
	EntityMove(zombie);
}

void EntityZombie::Hit() {
	
}

void SpawnZombie(Entity& entity) {
	entity.worldCoordX = rand() % (worldXMaxDistance + 1);
	entity.worldCoordY = rand() % (worldYMaxDistance + 1);
	entity.hp = 100;
	entity.name = "zombie";
	entity.damage = 30;

	SetEntityZone(entity);
}