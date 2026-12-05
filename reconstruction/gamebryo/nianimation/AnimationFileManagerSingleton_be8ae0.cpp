// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xbe8ae0 AnimationFileManagerSingleton::Func4
// Adapted bodies: none
#include "AnimationFileManagerSingleton_be8ae0.h"

bool AnimationFileManagerSingleton::Func4(const hkbContext& a_hkbCtx, std::int16_t a_bindingSlot)
{
    ClipLookupbe8ae0 lookup{ nullptr, 0 };
    void* found;
    bool handled = true;
    if (!Functionbe8cc0(a_hkbCtx, a_bindingSlot, nullptr, &lookup, &found)) {
        handled = false;
    }
    return handled;
}
