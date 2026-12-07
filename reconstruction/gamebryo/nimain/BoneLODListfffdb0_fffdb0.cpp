// Source exposure: mixed (CommonLibSSE-NG declarations, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfffdb0 BoneLODListfffdb0::~BoneLODListfffdb0
// Adapted bodies: none
#include "BoneLODListfffdb0_fffdb0.h"

// Destroys every entry, frees the buffer and empties the list.
BoneLODListfffdb0::~BoneLODListfffdb0()
{
    if (entries) {
        BoneLODEntryfffdb0* entry = entries;
        const std::uint32_t count = length;
        for (std::uint32_t i = 0; i < count; ++i) {
            entry->~BoneLODEntryfffdb0();
            ++entry;
        }
        Free();
        length = 0;
    }
}
