// Source exposure: mixed (the pinned image listing and its run-time type information; through EntryDB_246130.h, community headers and a sibling body).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Traits: GUESS(low)
// BSResource, EntryDBBase, FailQueuedLoads, FailReleases, BGSTerrainVisibilityDataDB, BSFaceGenDB, BSTextureDB, BGSBtoDB, BGSBtrDB, BGSBttDB, BSModelDB, BShkbHkxDB, LipSynchAnimDB, ScaleformFile, TRI, DBTraits, EntryDB, EntryDBTraits, FG: from bssystem/EntryDB_246130.h
#pragma once

#include "EntryDB_246130.h"

namespace BSResource
{
    // Entries still in a queue are failed, not loaded.
    template <class Traits>
    EntryDBBase<Traits>::~EntryDBBase()  // compared: 0x42ab00, 0x51e3a0 and 0xfd72c0
    {
        FailQueuedLoads();
        FailReleases();
    }
}
