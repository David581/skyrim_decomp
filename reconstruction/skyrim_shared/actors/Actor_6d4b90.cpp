// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; the public Fallout 4 sibling decompilation; the sources of the included headers).
// Code origin: adapted from the sibling keyed in the header and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6d4b90 Actor_6d4b90::GetMagicCaster
// CI hash: 0x6d4b90 ?GetMagicCaster@Actor_6d4b90@@UEAAPEAVMagicCaster@@W4CastingSource@MagicSystem@@@Z
// Adapted bodies: Actor::GetMagicCaster (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e10000_1_f4.cpp:158, CC0-1.0)
#include "Actor_6d4b90.h"

namespace
{
    constexpr std::uint32_t kMemoryContext = 0x5F;

    // The number of casting sources.
    constexpr std::int32_t kSourceCount = 4;
}

// Returns the caster of a casting source and makes it on first use; the count itself stands for the first one.
MagicCaster* Actor_6d4b90::GetMagicCaster(MagicSystem::CastingSource a_source)
{
    const AutoMemContext context(kMemoryContext);
    const std::int32_t   source = static_cast<std::int32_t>(a_source);

    ActorMagicCaster* caster;
    if (source != kSourceCount) {
        caster = magicCasters[source];
        if (!caster) {
            caster = new ActorMagicCaster_6d4b90(this, a_source);
            magicCasters[source] = caster;
            if (a_source == MagicSystem::CastingSource::kOther) {
                caster->interruptHandler = Function6d93d0;
            }
        }
    } else {
        caster = magicCasters[0];
    }
    return caster;
}
