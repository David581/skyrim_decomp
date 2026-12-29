// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkOrientHingedBodyAction_10ee460.h, the sources named there).
// Code origin: adapted from the merged unit bshavok/hkOrientHingedBodyAction_10ee460.cpp and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x10edf20 hkLiquidAction::clone
// CI hash: 0x10edf20 ?clone@hkLiquidAction@@UEBAPEAVhkpUnaryAction@@AEBV?$hkArray@PEAVhkpEntity@@@@AEBV?$hkArray@PEAVhkpPhantom@@@@@Z
// Adapted bodies: hkLiquidAction::clone follows hkOrientHingedBodyAction::clone of the merged bshavok/hkOrientHingedBodyAction_10ee460.cpp (CC0-1.0).
#include "hkLiquidAction_10edf20.h"

// Makes a copy of the action for another body.
hkpUnaryAction* hkLiquidAction::clone(const hkArray<hkpEntity*>& a_entities, const hkArray<hkpPhantom*>& a_phantoms) const
{
    AutoMemContext context(0x31);
    // NOTE: original quirk, two bodies are asked for but only the first one is used.
    if (a_entities._size != 2 || a_phantoms._size != 0) {
        return nullptr;
    }
    hkLiquidAction* copy = new hkLiquidAction(a_entities[0], userData);
    copy->force = force;
    return copy;
}
