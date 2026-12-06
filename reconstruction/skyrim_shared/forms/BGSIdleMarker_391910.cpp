// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x391910 BGSIdleMarker::InitializeAfterAllFormsAreReadFromFile_140333150
// Adapted bodies: none
#include "BGSIdleMarker_391910.h"

// IsFlagSet: GUESS(low); a flag-word bit test by bit index, taking the word by value.
inline bool IsFlagSet(std::uint32_t flags, std::uint32_t bit)
{
    return ((flags >> bit) & 1) != 0;
}

void BGSIdleMarker::InitializeAfterAllFormsAreReadFromFile_140333150()
{
    if (IsFlagSet(flagWord, 3)) {
        return;
    }
    component58.Register1d7900(this);
    if (g_trackingEnabled20b6148 && component38.Count_eb1380() == 0) {
        component30.Slot05(g_componentText1855bf8);
    }
    Finish1e60b0(true);
}
