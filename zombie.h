#pragma once
#include <iostream> 
#include "entity.h"
#include "animations.h"
#include "sounds.h"

Entity zombie1; //main zombie spawn

Entity zombie;	// test spawn0.


void SpawnZombie(Entity entity) {}
class EntityZombie {
	void Move() {};
	void Hit() {};

private:
	int zombieHP = 100; // zombie health
	int zombieDamage = 30; // zombie damage
};