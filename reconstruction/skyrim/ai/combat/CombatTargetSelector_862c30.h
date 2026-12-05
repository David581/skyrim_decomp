// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// CombatTargetSelector, CombatObject: EXE_RTTI
// refCount, TargetOwner, Detach, owner: GUESS(low)
#pragma once

#include <cstdint>

class CombatTargetSelector;

class CombatObject
{
public:
    virtual ~CombatObject();

    std::uint32_t refCount;
    std::uint32_t unk0C;
};

class TargetOwner
{
public:
    void Detach(CombatTargetSelector* selector);
};

class CombatTargetSelector : public CombatObject
{
public:
    ~CombatTargetSelector() override;

    TargetOwner*  owner;
    std::uint64_t unk18[0x2];
};
static_assert(sizeof(CombatTargetSelector) == 0x28, "selector size from the sized delete");
