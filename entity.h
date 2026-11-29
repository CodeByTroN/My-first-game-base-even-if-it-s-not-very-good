#pragma once
#include <iostream>
#include "animations.h"
#include "sounds.h"
#include "world.h"
#include <cstdlib>
#include "program.h" 
#include "player.h"

//entity structure
struct Entity {
	std::string name;
	int hp;
	int worldCoordX;
	int worldCoordY;
	EntityZoneCoords entityCoordsZone;
};

struct EntityZoneCoords { //entity zone coords structure
	int ZoneCoordXPlus;
	int ZoneCoordXMinus;
	int ZoneCoordYPlus;
	int ZoneCoordYMinus;
};

Entity SpawnEntity(Entity entity) {}

void moveCoords(Entity entity, int numberX, int numberY) {}

void EntityMove(Entity entity) {}

void EntityZone(Entity entity, EntityZoneCoords entityZone) {} //entity zone coords

void EventKilled(Entity entity) {} //entity dead

void EntityHit(Entity entity, int entityDamage) {}

bool CheckZone(Entity entity1, Entity entity2, int entity2Damage) {} // player in mostrer zone?