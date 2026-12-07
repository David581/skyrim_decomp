// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Actor::SetPlayerIsResistingArrestFromMyFaction: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, TESFaction, PlayerCharacter: EXE_RTTI
// Unk6eb4f0, TESFaction::Function3b4b40, TESFaction::Function3b5520, TESFaction::Function3b5570, Unk6eb4f0::Function6eb4f0, Unk6eb4f0::Function6fdd60, PlayerCharacter::singleton, PlayerCharacter::aiProcess6844b0, PlayerCharacter::head00, Actor::head00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Unk6eb4f0
{
public:
    void Function6eb4f0(std::uint8_t a_flag);
    void Function6fdd60(std::uint8_t a_flag);
};

class TESFaction
{
public:
    void Function3b4b40(bool a_flag);
    void Function3b5520();
    void Function3b5570();
};

class PlayerCharacter
{
public:
    static PlayerCharacter* singleton;

    std::uint8_t head00[0xF8];
    // process object at 0xF8
    Unk6eb4f0* aiProcess6844b0;
};
static_assert(offsetof(PlayerCharacter, aiProcess6844b0) == 0xF8, "process pointer offset");

class Actor
{
public:
    void SetPlayerIsResistingArrestFromMyFaction(bool a_resisting, TESFaction* a_faction);
};
