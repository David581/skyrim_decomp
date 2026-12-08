// Source exposure: mixed (image RTTI, CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// CombatTargetSelector, CombatObject: EXE_RTTI
// CombatTargetSelectorFixed::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatTargetSelectorFixed, refCount, unk0C, TargetOwner, Detach, owner, unk18: GUESS(low); the fixed selector deriving from the base selector is a guess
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
    void Detach(CombatTargetSelector* a_selector);
};

class CombatTargetSelector : public CombatObject
{
public:
    // Detaches from the owner when one is set.
    ~CombatTargetSelector() override
    {
        if (owner) {
            owner->Detach(this);
        }
    }

    TargetOwner*  owner;
    std::uint64_t unk18[0x2];
};

// Adds nothing to destroy, so its destructor is the base selector's.
class CombatTargetSelectorFixed : public CombatTargetSelector
{
public:
    CombatTargetSelectorFixed();
    ~CombatTargetSelectorFixed() override;
};
static_assert(sizeof(CombatTargetSelectorFixed) == 0x28, "selector size from the sized delete");
