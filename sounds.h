#pragma once
#include <iostream>

enum class GunsSounds {
	glockReloadS,
	glockShootS,
	glockAnimS,
	ak47ReloadS,
	ak47ShootS,
	ak47AnimS,
	sniperReloadS,
	sniperShootS,
	sniperAnimS,

	emptyClipShootS
};

enum class ActionsSounds {
	actionGunPickUpS,
	actionGetHoldOnS
};

enum class EntitySounds {
	EntityGoS,
	EntityRunS
};

enum class MonsterSounds {
	monsterScreamS,
	monsterHitS
};

void PlaySound(GunsSounds sound);
void PlaySound(ActionsSounds sound);
void PlaySound(EntitySounds sound);
void PlaySound(MonsterSounds sound);