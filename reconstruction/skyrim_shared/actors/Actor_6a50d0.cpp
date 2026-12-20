// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6a50d0 Actor::InitItemImpl
// Adapted bodies: none
#include "Actor_6a50d0.h"

// Tests whether a single bit is set in a flag word.
static inline bool TestBit(std::uint32_t word, std::uint32_t bit)
{
    return ((word >> bit) & 1u) != 0;
}

// Initializes the actor from its base NPC, sets up its movement controller, registers it with
// process lists when applicable, and applies actor base flags.
void Actor::InitItemImpl()
{
    if (baseNpc) {
        race = baseNpc->race;
    }

    TESObjectREFR::InitItemImpl();
    CreateMovementController();

    if (!TestBit(g_state3223e18->unk340, 1) && this != g_player31df300) {
        ActorHandle handle;
        if ((refCount & kRefCountMask) == 0) {
            handle.handle = g_invalidHandle219e55c;
        } else {
            CreateRefHandleId(handle, this);
        }
        g_processLists219e570->Function7882b0(handle);
    }

    Function6b5240();

    if (TestBit(baseNpc->actorDataFlags, 5)) {
        Function3bef50();
    }

    if (TestBit(formFlags, 11)) {
        g_processLists219e570->Function7812e0(this);
    }

    if (TestBit(baseNpc->actorDataFlags, 6)) {
        boolFlags |= static_cast<std::uint32_t>(BOOL_FLAGS::kDoNotShowOnStealthMeter);
    }
}
