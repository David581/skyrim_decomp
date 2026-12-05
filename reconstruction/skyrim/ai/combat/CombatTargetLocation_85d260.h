// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// CombatTargetLocation, CombatObject: EXE_RTTI
// refCount, CombatWorld, CombatWorld::locationRegistry, LocationRegistry, LocationRegistry::Forget, g_combatWorld3254a78, unk*: GUESS(low)
#pragma once

#include <cstdint>

class CombatTargetLocation;

class CombatObject
{
public:
    virtual ~CombatObject();

    std::uint32_t refCount;
    std::uint32_t unk0C;
};

class LocationRegistry
{
public:
    void Forget(CombatTargetLocation* location);
};

class CombatWorld
{
public:
    std::uint8_t      unk00[0x38];
    LocationRegistry* locationRegistry;
};

extern CombatWorld* g_combatWorld3254a78;

class CombatTargetLocation : public CombatObject
{
public:
    ~CombatTargetLocation() override;

    std::uint8_t unk10[0x28];
};
static_assert(sizeof(CombatTargetLocation) == 0x38, "location size from the sized delete");
