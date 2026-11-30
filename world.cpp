#include <iostream>
#include "world.h"

void CheckWorldCoords(worldCoords& world) { // check coords distance
	if (world.x > worldXMaxDistance) { world.x = worldXMaxDistance; }
	if (world.y > worldYMaxDistance) { world.y = worldYMaxDistance; }
}

void SetWorldCoordsMax(worldCoords& world) { // set world coords to max
	world.x = worldXMaxDistance;
	world.y = worldYMaxDistance;
}