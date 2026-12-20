// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MagicCaster, MagicCaster::SaveGame, MagicCaster::desiredTarget, MagicCaster::pad24, MagicCaster::currentSpell, MagicCaster::state, MagicCaster::castingTimer, MagicCaster::currentSpellCost, MagicCaster::magnitudeOverride, MagicCaster::nextTargetUpdate, MagicCaster::projectileTimer, MagicItem: CRASHLOGGER_PDB(59818@2026.10.24); SaveGame is virtual slot 0x18, declared here as a plain member; the layout follows reconstruction/generated/crashlogger_pdb/types/MagicCaster.h
// MagicCaster::unk00, a_buffer: GUESS(low); the vftable pointer and the sound array before the target
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h"

class MagicItem : public TESForm
{
};

class MagicCaster
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);

    std::uint8_t    unk00[0x20];        // 00
    ObjectRefHandle desiredTarget;      // 20
    std::uint32_t   pad24;              // 24
    MagicItem*      currentSpell;       // 28
    std::uint32_t   state;              // 30
    float           castingTimer;       // 34
    float           currentSpellCost;   // 38
    float           magnitudeOverride;  // 3C
    float           nextTargetUpdate;   // 40
    float           projectileTimer;    // 44
};
static_assert(offsetof(MagicCaster, desiredTarget) == 0x20, "MagicCaster::desiredTarget offset");
static_assert(offsetof(MagicCaster, projectileTimer) == 0x44, "MagicCaster::projectileTimer offset");
