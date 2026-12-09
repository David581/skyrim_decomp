// Source exposure: mixed (2013 map names, CommonLibSSE-NG@b93280e declarations, and meh321/AddressLibraryDatabase@0379cb6 (permission) through the shared header and local declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original declaration using the shared animation handler types.
// Adapted bodies: PlayerCharacter::GetSingleton, treated as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/P/PlayerCharacter.cpp:16, MIT.
// RightHandWeaponDrawHandler, RightHandWeaponDrawHandler::~RightHandWeaponDrawHandler, RightHandWeaponDrawHandler::executeHandler: SYMBOLS(tesv-2013-map)
// unk191c180, Function741820, a_player: GUESS(low)
// Type7ccac0, Type7ccac0::unk00, Type7ccac0::unk04: GUESS(low)
// a_actor, a_tag: GUESS(low)
// pPlayer: SYMBOLS(tesv-2013-map)
// PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::GetSingleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HUDMenu::PushHudMode: SYMBOLS(tesv-2013-map)
// HUDMenu: STANDIN SYMBOLS(tesv-2013-map)
// PlayerCharacter::singleton: GUESS(low)
// a_mode: GUESS(low)
#pragma once

#include "WeaponRightSwingHandler.h"

class PlayerCharacter : public Actor
{
public:
    static PlayerCharacter* GetSingleton();
    // Player singleton storage read by GetSingleton; a different global from pPlayer.
    static NiPointer<PlayerCharacter> singleton;
};

// Player reference used in actor identity comparisons.
extern NiPointer<PlayerCharacter> pPlayer;

class HUDMenu
{
public:
    static void PushHudMode(const char* a_mode);
};

// Reads the player pointer from singleton.
inline PlayerCharacter* PlayerCharacter::GetSingleton()
{
    return singleton.get();
}

struct Type7ccac0
{
    std::uint32_t unk00;
    bool unk04;
};

class RightHandWeaponDrawHandler : public AnimHandler
{
public:
    ~RightHandWeaponDrawHandler() override;

protected:
    bool executeHandler(Actor& a_actor, const BSFixedString& a_tag) override;
};

static_assert(sizeof(RightHandWeaponDrawHandler) == 0x10, "RightHandWeaponDrawHandler size");

extern const char unk191c180[];
void Function741820(PlayerCharacter* a_player);
