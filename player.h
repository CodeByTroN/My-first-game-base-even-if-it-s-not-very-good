#pragma once
#include <iostream>
#include "program.h"
#include "entity.h"

inline Entity player; //create game player

class Player {
public:
	void Move();
};

extern int PlayerHealth; //player hp