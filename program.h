#pragma once
#include <iostream>
#include "entity.h"
#include <string>
#include "glock.h"
#include "ak47.h"
#include "sniper.h"

void errorOutput(std::string error);

void proceduralOutput(std::string output);

//main actions
void Menu();

void TakeGunAction();

void GunActionsGlock();
void GunActionsAk47();
void GunActionsSniper();

void ActionChooseGlock();
void ActionChooseAk47();
void ActionChooseSniper();

void ActionShootGlock(GunsGlock& TempGlock);
void GunGlockActionReload();
void GunGlockActionAnimation();

void ActionShootAk47(GunsAk47& TempAk47);
void GunAk47ActionReload();
void GunAk47ActionAnimation();

void ActionShootSniper(GunsSniper& TempSniper);
void GunSniperActionReload();
void GunSniperActionAnimation();


void nearMonstersAction(Entity& entity);