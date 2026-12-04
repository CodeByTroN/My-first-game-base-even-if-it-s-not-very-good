#pragma once
#include <iostream>
#include <string>

struct EntityZoneCoords { //entity zone coords structure
	int ZoneCoordXPlus;
	int ZoneCoordXMinus;
	int ZoneCoordYPlus;
	int ZoneCoordYMinus;
};

//entity structure
struct Entity {
	std::string name;
	int hp;
	int worldCoordX;
	int worldCoordY;
	EntityZoneCoords entityCoordsZone;
	int damage;
};

Entity SpawnEntity(Entity& entity);

void moveCoords(Entity& entity);

void EntityMove(Entity& entity);

void EventKilled(Entity& entity); //entity dead

void EntityHit(Entity& entity, Entity entity2);

bool CheckZone(Entity entity1, Entity entity2); // player in mostrer zone?

void setZoneCoords(Entity& entity);