// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing, after the merged deleting destructor of the same class, 0x221470 (reconstruction/gamebryo/nianimation/BSAnimNoteReceiver_221470.cpp).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x220f10 BSAnimNoteReceiver::~BSAnimNoteReceiver
// CI hash: 0x220f10 ??1BSAnimNoteReceiver@@UEAA@XZ
// Adapted bodies: the compared body, from its twin 0x221470 (reconstruction/gamebryo/nianimation/BSAnimNoteReceiver_221470.cpp)
#include "BSAnimNoteReceiver_220f10.h"

// Deletes the notes that are still queued, last one first; the array frees its own storage afterwards.
BSAnimNoteReceiver::~BSAnimNoteReceiver()
{
    std::uint16_t count = notes.size;
    for (std::uint16_t i = 0; i < count; ++i) {
        delete notes.RemoveEnd();
    }
}
