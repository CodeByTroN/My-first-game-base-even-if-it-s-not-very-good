#pragma once
#include <iostream>

struct worldCoords {
	int x;
	int y;
};

inline int worldXMaxDistance = 100; // max distance for X
inline int worldYMaxDistance = 100; // max distance for Y

inline worldCoords World; // create main world

void CheckWorldCoords(worldCoords& world);

void SetWorldCoordsMax(worldCoords& world);