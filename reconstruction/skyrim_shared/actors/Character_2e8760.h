// Source exposure: mixed (CrashLogger PDB names; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Character, Actor, TESObjectREFR, InventoryChanges: EXE_RTTI
// TESObjectREFR::MakeInventoryChanges: CRASHLOGGER_PDB(59818@2026.10.24)
// Character::Function2e8760, InventoryChanges::Function22d340, forwardedA, forwardedB, forwardedC: GUESS(low)
#pragma once

#include <cstdint>

class InventoryChanges
{
public:
    // Takes three values straight from the caller; their roles were not established.
    void Function22d340(void* forwardedA, void* forwardedB, std::uint32_t forwardedC);
};

class TESObjectREFR
{
public:
    InventoryChanges* MakeInventoryChanges();
};

class Actor : public TESObjectREFR
{
};

class Character : public Actor
{
public:
    void Function2e8760(void* forwardedA, void* forwardedB, std::uint32_t forwardedC);
};
