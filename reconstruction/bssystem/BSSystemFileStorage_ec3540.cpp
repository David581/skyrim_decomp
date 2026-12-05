// Source exposure: mixed (community headers; CrashLogger PDB sizes; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xec3540 BSSystemFileStorage::Seek
// Adapted bodies: none
#include "BSSystemFileStorage_ec3540.h"

std::uint32_t BSSystemFileStorage::Seek(std::int64_t distance, StorageSeekOrigin origin)
{
    const std::uint32_t error = attributes.Seek(distance, origin);
    attributes.errorBits = (attributes.errorBits & 0xA0000000u) | error;
    goodForRead = goodForRead && error == 0;
    return !goodForRead;
}
