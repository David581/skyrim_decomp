// Source exposure: mixed (2013 map names, CommonLibSSE-NG@b93280e declarations, CrashLogger PDB names for comparison, and meh321/AddressLibraryDatabase@0379cb6 (permission) through the shared header and local declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original declaration using the shared animation handler types.
// Adapted bodies: none
// PlayerFurnitureExitHandler, PlayerFurnitureExitHandler::~PlayerFurnitureExitHandler, PlayerFurnitureExitHandler::executeHandler: SYMBOLS(tesv-2013-map)
// a_actor, a_tag: GUESS(low)
// ControlMap::RestoreSavedUserEventFilter: SYMBOLS(tesv-2013-map)
// ControlMap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_controlMap31a5690, Function992200: GUESS(low)
#pragma once

#include "WeaponRightSwingHandler.h"

class ControlMap
{
public:
    // Uses the 2013 map name for the function CrashLogger calls LoadStoredControls.
    void RestoreSavedUserEventFilter();
};

extern ControlMap* g_controlMap31a5690;

void Function992200(TESObjectREFR*);

class PlayerFurnitureExitHandler : public AnimHandler
{
public:
    ~PlayerFurnitureExitHandler() override;

protected:
    bool executeHandler(Actor& a_actor, const BSFixedString& a_tag) override;
};

static_assert(sizeof(PlayerFurnitureExitHandler) == 0x10, "PlayerFurnitureExitHandler size");
