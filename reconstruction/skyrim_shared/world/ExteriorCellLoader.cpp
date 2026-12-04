// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// TESObjectCELL, TESObjectCELL::formID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// unk00, guard, hash, table, found, cur: GUESS(low)
// 0x2a19f0 ExteriorCellLoader::Function2a19f0
// CI hash: 0x2a19f0 ?Function2a19f0@ExteriorCellLoader@@QEAA_NPEAVTESObjectCELL@@@Z
#include "ExteriorCellLoader.h"

// Only the form ID of the cell is read here.
class TESObjectCELL
{
public:
    std::uint8_t  unk00[0x14];  // 00
    std::uint32_t formID;       // 14
};
static_assert(offsetof(TESObjectCELL, formID) == 0x14, "TESObjectCELL::formID offset");

// Tests whether the cell's form ID is in the table, under the read side of the lock.
bool ExteriorCellLoader::Function2a19f0(TESObjectCELL* a_cell)
{
    if (a_cell)
    {
        BSReadLockGuard guard(lock);
        std::uint32_t formID = a_cell->formID;
        std::uint32_t hash;
        HashKey(&hash, formID);

        Entry* table = entries;
        bool found = false;
        if (table)
        {
            Entry* cur = &table[hash & (capacity - 1)];
            if (cur->next)
            {
                do
                {
                    if (cur->key == formID)
                    {
                        found = true;
                        break;
                    }
                    cur = cur->next;
                } while (cur != sentinel);
            }
        }
        return found;
    }
    return false;
}
