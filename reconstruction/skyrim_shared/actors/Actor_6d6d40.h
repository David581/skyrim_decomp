// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original; the listing and CrashLogger PDB names only
// SPDX-License-Identifier: CC0-1.0
// Actor::Function6d6d40: CRASHLOGGER_PDB(59818@2026.10.24); the name there is Actor::RevertSelectedSpell
// Actor, Item6d6d40, Info6d6d40, Function1d7310, Function6d9fa0, Function020, selectedSpells, flags38, Slot000 to Slot003: GUESS(low)
#pragma once

#include <cstdint>

struct Info6d6d40
{
    std::uint8_t head00[0x38];
    std::uint8_t flags38;  // 38
};

class Item6d6d40
{
public:
    virtual ~Item6d6d40();
    virtual void Slot001();
    virtual void Slot002();
    virtual void Slot003();
    virtual Info6d6d40* Function020();
};

Item6d6d40* Function1d7310(Item6d6d40* a_item);

class Actor
{
public:
    void Function6d6d40(std::int32_t a_slot, Item6d6d40* a_item);
    void Function6d9fa0(std::int32_t a_mode, Item6d6d40* a_item);

    std::uint8_t head00[0x1C8];
    Item6d6d40*  selectedSpells[4];  // 1c8
};
