// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original declarations; the lock member follows powerof3/CommonLibSSE as labelled below.
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence; full text: licenses/CommonLibSSE-GPL-3.0.txt).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExteriorCellLoader, ExteriorCellLoader::lock: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// next: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CancelAllCellLoads, Function2a19f0, Function2a25e0, Function2a2680, ExteriorCellLoader::Entry, HashKey, key, val, unk04, unk08, unk18, unk28, capacity, sentinel, entries: GUESS(low) STANDIN
#pragma once

#include "../../bscore/BSReadWriteLock.h"
#include <cstddef>
#include <cstdint>

class TESObjectCELL;

class ExteriorCellLoader
{
public:
    // One slot of the table of queued cells, keyed by form ID.
    struct Entry
    {
        std::uint32_t key;    // 00
        std::uint32_t unk04;  // 04
        std::uint64_t val;    // 08
        Entry*        next;   // 10
    };

    void CancelAllCellLoads();
    static void HashKey(std::uint32_t* a_out, std::uint32_t a_key);
    bool Function2a19f0(TESObjectCELL* a_cell);
    void Function2a25e0(std::int16_t a_x, std::int16_t a_y);
    void Function2a2680(std::uint32_t a_formID);

    BSReadWriteLock lock;         // 00
    std::uint8_t    unk08[0x0C];  // 08
    std::uint32_t   capacity;     // 14
    std::uint64_t   unk18;        // 18
    Entry*          sentinel;     // 20
    std::uint64_t   unk28;        // 28
    Entry*          entries;      // 30
};
static_assert(sizeof(ExteriorCellLoader::Entry) == 0x18, "ExteriorCellLoader::Entry size");
static_assert(offsetof(ExteriorCellLoader, capacity) == 0x14, "ExteriorCellLoader::capacity offset");
static_assert(offsetof(ExteriorCellLoader, sentinel) == 0x20, "ExteriorCellLoader::sentinel offset");
static_assert(offsetof(ExteriorCellLoader, entries) == 0x30, "ExteriorCellLoader::entries offset");
