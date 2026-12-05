// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xec3340 BSSystemFileStorage::GetSize
// Adapted bodies: none
#include "BSSystemFileStorage_ec3340.h"

// Asks the open file for its size; a failed query marks the storage unreadable.
std::uint32_t BSSystemFileStorage::GetSize()
{
    std::uint64_t size = 0;
    if (goodForRead) {
        const std::uint32_t error = attributes.DoGetSize(&size);
        attributes.RecordError(error);
        if (error == 0) {
            goodForRead = true;
            return size;
        }
    }
    goodForRead = false;
    return size;
}
