// Source exposure: mixed (community declarations; pinned-image observations).
// Code origin: original reconstruction from the pinned image listing; names as labelled
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// count, i: GUESS(low)
// 0x3e85c0 TESRace::CountBipedObjectNames
#include "TESRace_3e85c0.h"

// Count the biped object names whose length is non-zero.
std::uint32_t TESRace::CountBipedObjectNames() const
{
    std::uint32_t count = 0;
    for (std::uint32_t i = 0; i < 32; ++i) {
        if (bipedObjectNameA[i].length()) {
            ++count;
        }
    }
    return count;
}
