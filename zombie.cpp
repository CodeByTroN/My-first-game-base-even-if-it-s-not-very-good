#include <iostream>
#include "zombie.h"
#include "animations.h"
#include "sounds.h"
#include "world.h"
#include "entity.h"

void EntityZombie::Move() {
	PlayAnimation(MonstersAnimations::monsterGoA);
	PlaySound(EntitySounds::EntityGoS);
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

	setZoneCoords(entity);
}