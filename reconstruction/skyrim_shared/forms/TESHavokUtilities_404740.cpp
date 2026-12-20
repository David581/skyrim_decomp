// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x404740 TESHavokUtilities::FindCollidableRef
// Adapted bodies: none
// Origin note: NiRefObject::IncRefCount resembles momusdigital/f3_decomp@f5bac1b src/bsshader/imagespaceshadermenuunpack.cpp:15 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/f3_decomp@f5bac1b src/bsshader/imagespaceshadermenuunpack.cpp:15
#include "TESHavokUtilities_404740.h"

// compared: 0x404740
TESObjectREFR* TESHavokUtilities::FindCollidableRef(const hkpCollidable* collidable)
{
    TESObjectREFR* result = nullptr;
    if (collidable) {
        WorldObject* const raw = GetWorldObject(collidable);
        const WorldObjectPointer worldObject(raw);
        if (raw) {
            result = GetOwnerRef(raw);
        }
    }
    return result;
}
