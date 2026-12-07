// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xec3460 BSSystemFileStorage::ReadPosition
// Adapted bodies: none
#include "BSSystemFileStorage_ec3460.h"

// Reports the current position by a zero move from it; a failed query marks the storage unreadable.
void BSSystemFileStorage::ReadPosition(std::uint64_t* position)
{
    *position = 0;
    if (goodForRead) {
        const std::uint32_t error = attributes.Moveec0670(0, BSSystemFile::kFromCurrent, position);
        attributes.RecordError(error);
        if (error == 0) {
            goodForRead = true;
            return;
        }
    }
    goodForRead = false;
}
