#include "entity.h"
#include <iostream>
#include "animations.h"
#include "sounds.h"
#include "world.h"
#include <cstdlib>
#include "program.h" 
#include "player.h"

Entity SpawnEntity(Entity& entity) {
	entity.hp = 100;
	entity.name = "player";

	entity.worldCoordX = rand() % (worldXMaxDistance + 1);
	entity.worldCoordY = rand() % (worldYMaxDistance + 1);
	if (entity.worldCoordX < 0) { entity.worldCoordX = worldXMinDistance; }
	if (entity.worldCoordX > 100) { entity.worldCoordX = worldXMaxDistance; }
	if (entity.worldCoordY < 0) { entity.worldCoordY = worldYMinDistance; }
	if (entity.worldCoordY > 100) { entity.worldCoordY = worldYMaxDistance; }

	return entity;
}

void moveCoords(Entity& entity) {
	int numberX = rand() % 2;
	int numberY = rand() % 2;

	if (numberX == 0) { entity.worldCoordX += 10; }
	else {
		entity.worldCoordX -= 10;
	}
	if (entity.worldCoordX < 0) { entity.worldCoordX = worldXMinDistance; }						// check < 0 for X
	if (entity.worldCoordX > worldXMaxDistance) { entity.worldCoordX = worldXMaxDistance; }	// check > max distance for X

	if (numberY == 0) { entity.worldCoordY += 10; }
	else {
		entity.worldCoordY -= 10;
	}
	if (entity.worldCoordY < worldYMinDistance) { entity.worldCoordY = worldYMinDistance; }		// check < 0 for Y
	if (entity.worldCoordY > worldYMaxDistance) { entity.worldCoordY = worldYMaxDistance; }	// check > max distance for Y
}

void EntityMove(Entity& entity) {
	moveCoords(entity);
}

void SetEntityZone(Entity& entity) { //entity zone coords
	entity.entityCoordsZone.ZoneCoordXPlus = entity.worldCoordX + 5;
	if (entity.entityCoordsZone.ZoneCoordXPlus > 100) { entity.entityCoordsZone.ZoneCoordXPlus = 100; }
	entity.entityCoordsZone.ZoneCoordXMinus = entity.worldCoordX - 5;
	if (entity.entityCoordsZone.ZoneCoordXMinus < 0) { entity.entityCoordsZone.ZoneCoordXMinus = 0; }
	entity.entityCoordsZone.ZoneCoordYPlus = entity.worldCoordY + 5;
	if (entity.entityCoordsZone.ZoneCoordYPlus > 100) { entity.entityCoordsZone.ZoneCoordYPlus = 100; }
	entity.entityCoordsZone.ZoneCoordYMinus = entity.worldCoordY - 5;
	if (entity.entityCoordsZone.ZoneCoordYMinus < 0) { entity.entityCoordsZone.ZoneCoordYMinus = 0; }
}

void EventKilled(Entity& entity) { //entity dead
	entity.hp = 0;
	entity.worldCoordX = -1;
	entity.worldCoordY = -1;
}

void EntityHit(Entity& entity, Entity entity2)
{
	if (entity.hp <= 0) { proceduralOutput("You dead."); return; }
	entity.hp -= entity2.damage;
	std::cout << entity2.name << " damaged " << entity.name << "\n";
	if (entity.hp <= 0) { proceduralOutput("You dead."); return; }
}

bool CheckZone(Entity entity1, Entity entity2) { // player in mostrer zone?
	if (entity1.worldCoordX >= entity2.entityCoordsZone.ZoneCoordXMinus && entity1.worldCoordX <= entity2.entityCoordsZone.ZoneCoordXPlus && entity1.worldCoordY >= entity2.entityCoordsZone.ZoneCoordYMinus && entity1.worldCoordY <= entity2.entityCoordsZone.ZoneCoordYPlus) { return true; }
	else {
		return false;
	}
}

void setZoneCoords(Entity& entity) {
	entity.entityCoordsZone.ZoneCoordXMinus = entity.worldCoordX - 5;
	if (entity.entityCoordsZone.ZoneCoordXMinus < 0) { entity.entityCoordsZone.ZoneCoordXMinus = 0; }
	entity.entityCoordsZone.ZoneCoordXPlus = entity.worldCoordX + 5;
	if (entity.entityCoordsZone.ZoneCoordXPlus > 100) { entity.entityCoordsZone.ZoneCoordXPlus = 100; }
	entity.entityCoordsZone.ZoneCoordYMinus = entity.worldCoordY - 5;
	if (entity.entityCoordsZone.ZoneCoordYMinus < 0) { entity.entityCoordsZone.ZoneCoordYMinus = 0; }
	entity.entityCoordsZone.ZoneCoordYPlus = entity.worldCoordY + 5;
	if (entity.entityCoordsZone.ZoneCoordYPlus > 100) { entity.entityCoordsZone.ZoneCoordYPlus = 100; }
}