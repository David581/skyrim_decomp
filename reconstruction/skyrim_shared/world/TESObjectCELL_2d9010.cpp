// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2d9010 TESObjectCELL::RemoveLoadedEntry2d9010
// Adapted bodies: none in this unit. AutoMemContext comes from the merged header bscore/AutoMemContext.h, whose own header lines label it.
#include "TESObjectCELL_2d9010.h"

// Guess: drops one entry from an array of the loaded cell data, under the allocation context
// the engine uses for it.
void TESObjectCELL::RemoveLoadedEntry2d9010(const std::uint32_t& entry)
{
    AutoMemContext context(0x6A);
    if (loadedData) {
        std::uint32_t index = loadedData->unk118.IndexOf(entry);
        if (index != static_cast<std::uint32_t>(-1)) {
            loadedData->unk118.RemoveUnordered(index);
        }
    }
}
