// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xec3260 BSSystemFileStorage::BSSystemFileStorage
// Adapted bodies: none
#include "BSSystemFileStorage_ec3260.h"

// Opens a system file with the requested access mode and records read/write status flags.
BSSystemFileStorage::BSSystemFileStorage(const char* a_path, std::uint32_t a_mode, bool a_flag)
    : BSStorage()
    , file(a_path, a_mode, a_flag, false, 0)
{
    unk30 = (a_mode <= 1);
    unk31 = (a_mode == 1 || a_mode == 2);
    goodForRead = ((file.flags & 0x5FFFFFFF) == 0);
}
