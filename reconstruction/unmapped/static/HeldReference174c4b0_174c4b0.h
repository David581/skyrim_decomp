// Source exposure: mixed (the pinned image listing; community and sibling declarations through bscore/BSPointerHandleManagerInterface.h and gamebryo/nimain/NiPointer.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing; the classes of the game world come from the included header.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none written here; the included header names its own.
// TESObjectREFR, BSHandleRefObject, DecRefCount: from bscore/BSPointerHandleManagerInterface.h, labelled there
// NiPointer: from gamebryo/nimain/NiPointer.h, labelled there
// HeldReference174c4b0, object, held: GUESS(low); a counted reference, named after the first function of the unit
#pragma once

#include "bscore/BSPointerHandleManagerInterface.h"
#include "gamebryo/nimain/NiPointer.h"

// Holds one reference of an object of the game world and gives it back.
struct HeldReference174c4b0
{
    // Gives the reference back when one is held.
    ~HeldReference174c4b0()
    {
        if (TESObjectREFR* held = object) {
            held->DecRefCount();
        }
    }

    TESObjectREFR* object;  // 00
};
