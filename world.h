#pragma once
#include <iostream>

struct worldCoords {
	int x;
	int y;
};

int worldXMaxDistance = 100; // max distance for X
int worldYMaxDistance = 100; // max distance for Y

worldCoords World; // create main world

worldCoords CheckWorldCoords(worldCoords world) { // check coords distance
	if (world.x > worldXMaxDistance) { world.x = worldXMaxDistance; }
	if (world.y > worldYMaxDistance) { world.y = worldYMaxDistance; }
}

void SetWorldCoordsMax(worldCoords world) { // set world coords to max
	world.x = worldXMaxDistance;
	world.y = worldYMaxDistance;
}