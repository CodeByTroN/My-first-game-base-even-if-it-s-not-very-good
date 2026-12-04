#pragma once
#include <iostream>

enum class GunsAnimations {
	glockReloadA,
	glockShootA,
	glockLookA,
	ak47ReloadA,
	ak47ShootA,
	ak47LookA,
	sniperReloadA,
	sniperShootA,
	sniperLookA
};
enum class MonstersAnimations {
	monsterGoA,
	monsterRunA,
	monsterHitA
};
enum class PlayerAnimations {
	playerGoA,
	playerRunA,
	playerGetHoldOnGlockA,
	playerGetHoldOnAk47A,
	playerGetHoldOnSniperA
};

void PlayAnimation(GunsAnimations animations);
void PlayAnimation(MonstersAnimations animations);
void PlayAnimation(PlayerAnimations animations);