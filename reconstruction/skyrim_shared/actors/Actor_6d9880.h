// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Actor::DispelAlteredStates: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, MagicTarget: EXE_RTTI
// MagicTarget::DispelByArchetype5d12d0, MagicTarget::unk00, MagicTarget::stateFlags, Actor::head00, Actor::magicTarget, Actor::Function6756b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class MagicTarget
{
public:
    void DispelByArchetype5d12d0(std::uint32_t a_archetype, bool a_flag);

    std::uint8_t unk00[0x10];
    std::uint8_t stateFlags;
};

class Actor
{
public:
    void DispelAlteredStates(std::uint32_t a_keepArchetype);
    bool Function6756b0();

    std::uint8_t head00[0xA0];
    MagicTarget  magicTarget;
};
static_assert(offsetof(Actor, magicTarget) == 0xA0, "magic target offset");
static_assert(offsetof(MagicTarget, stateFlags) == 0x10, "state flags offset");
