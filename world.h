#pragma once
#include <iostream>

struct worldCoords {
	int x;
	int y;
};

inline int worldXMaxDistance = 100; // max distance for X
inline int worldYMaxDistance = 100; // max distance for Y
inline int worldXMinDistance = 0;	// min distance for X
inline int worldYMinDistance = 0;	// min distance for Y

inline worldCoords World; // create main world

void CheckWorldCoords(worldCoords& world);

void SetWorldCoordsMax(worldCoords& world);