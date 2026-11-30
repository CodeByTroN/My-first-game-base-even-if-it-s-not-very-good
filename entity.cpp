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
	entity.name = "zombie"; // now in game only zombie
	if (entity.hp < 0 || entity.hp > 100) { proceduralOutput("Incorect health meaning."); return entity; }

	if (entity.worldCoordX > worldXMaxDistance) { entity.worldCoordX = worldXMaxDistance; }
	if (entity.worldCoordY > worldYMaxDistance) { entity.worldCoordY = worldYMaxDistance; }
	entity.worldCoordX = rand() % 101;
	entity.worldCoordY = rand() % 101;
	if (entity.worldCoordX < 0) { entity.worldCoordX = worldXMaxDistance; }
	if (entity.worldCoordY < 0) { entity.worldCoordY = worldYMaxDistance; }

	return entity;
}

void moveCoords(Entity& entity, int numberX, int numberY) {
	int MoveMaxCoordX = numberX + 10;
	int MoveMaxCoordY = numberY + 10;
	if (MoveMaxCoordX < 0) { MoveMaxCoordX = 0; }
	if (MoveMaxCoordY < 0) { MoveMaxCoordY = 0; }
	if (MoveMaxCoordX > 100) { MoveMaxCoordX = 100; }
	if (MoveMaxCoordY > 100) { MoveMaxCoordY = 100; }
	if (entity.worldCoordX <= numberX) { entity.worldCoordX = rand() % MoveMaxCoordX; }
	if (entity.worldCoordY <= numberY) { entity.worldCoordY = rand() % MoveMaxCoordY; }
}

void EntityMove(Entity& entity) {
	moveCoords(entity, entity.worldCoordX, entity.worldCoordY);
}

void EntityZone(Entity& entity, EntityZoneCoords& entityZone) { //entity zone coords
	entityZone.ZoneCoordXPlus = entity.worldCoordX + 5;
	entityZone.ZoneCoordXMinus = entity.worldCoordX - 5;
	entityZone.ZoneCoordYPlus = entity.worldCoordY + 5;
	entityZone.ZoneCoordYMinus = entity.worldCoordY - 5;
}

void EventKilled(Entity& entity) { //entity dead
	entity.hp = 0;
	entity.worldCoordX = -1;
	entity.worldCoordY = -1;
}

void EntityHit(Entity& entity, int entityDamage)
{
	if (entity.hp <= 0) { proceduralOutput("You dead."); return; }
	entity.hp -= entityDamage;
	proceduralOutput("Zombie was damaged player.");
	if (entity.hp <= 0) { proceduralOutput("You dead."); return; }
}

bool CheckZone(Entity& entity1, Entity& entity2, int entity2Damage) { // player in mostrer zone?
	if (entity1.worldCoordX >= entity2.entityCoordsZone.ZoneCoordXMinus && entity1.worldCoordX <= entity2.entityCoordsZone.ZoneCoordXPlus) { return true; }
	else { return false; }
	if (entity1.worldCoordY >= entity2.entityCoordsZone.ZoneCoordYMinus && entity1.worldCoordY <= entity2.entityCoordsZone.ZoneCoordYPlus) { return true; }
	else { return false; }
}