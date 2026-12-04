#include <iostream>
#include "program.h"
#include "player.h"
#include "entity.h"
#include "animations.h"
#include "sounds.h"

void Player::Move() {
	PlayAnimation(PlayerAnimations::playerGoA);
	PlaySound(EntitySounds::EntityGoS);
	EntityMove(player);
}

int PlayerHealth = 100;