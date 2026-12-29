// Source exposure: mixed (the pinned image listing; community declarations, symbol-file names and CrashLogger PDB names through bssystem/EntryDB_242720.h).
// Code origin: adapted from unmapped/support/FreeFunction_50a8b0.h (this project) and checked against the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations through bssystem/EntryDB_242720.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// BSResource, EntryDB, EntryPool, RegisterDatabase, GetSingleton, singleton, rootLocation: from bssystem/EntryDB_242720.h; GetLocation_ece4c0: from bssystem/FreeFunction_ece4c0.h; Location: from bssystem/LocationTree_ed13b0.h, labelled there
// Traits_fc8b40, DBPoolItem_fc8b40, Functionfc8b40, kReleaseQueues, kCapacity, unk00, unk08, unk10, items, freeItems, freeCount, g_storage_fc8b40, g_extension_fc8b40: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#include "bssystem/EntryDB_242720.h"

struct Traits_fc8b40
{
    static constexpr std::uint32_t kReleaseQueues = 2;
};

namespace BSResource
{
    template <>
    class EntryPool<Traits_fc8b40>
    {
    public:
        static constexpr std::uint32_t kCapacity = 1024;

        class DBPoolItem_fc8b40
        {
        public:
            DBPoolItem_fc8b40();   // callee at 0xfca390
            ~DBPoolItem_fc8b40();  // callee at 0xfcaa40

            std::uint64_t unk00;  // 00
            std::uint64_t unk08;  // 08
            std::uint64_t unk10;  // 10
        };

        // All entries are available when the pool opens.
        EntryPool() :
            freeCount(kCapacity)
        {
            for (std::uint32_t i = 0; i < kCapacity; ++i) {
                freeItems[i] = &items[i];
            }
        }

        DBPoolItem_fc8b40  items[kCapacity];      // 0000
        DBPoolItem_fc8b40* freeItems[kCapacity];  // 6000
        std::uint32_t      freeCount;             // 8000
    };
}

static_assert(sizeof(BSResource::EntryDB<Traits_fc8b40>) == 0x8248, "EntryDB<Traits_fc8b40> size");

extern std::uint64_t g_storage_fc8b40[sizeof(BSResource::EntryDB<Traits_fc8b40>) / 8];  // data at 0x331f5b0
extern std::uint32_t g_extension_fc8b40;                                                // data at 0x331f59c

// Constructs the resource entry database singleton if absent, assigns its root location, and registers its extension.
void Functionfc8b40();  // compared: 0xfc8b40
