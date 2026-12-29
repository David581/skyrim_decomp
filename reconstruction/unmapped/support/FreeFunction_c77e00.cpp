// Source exposure: mixed (the pinned image listing; Fallout 3 (F3) resemblance as declared in leaves/EntryChecks.h; community headers through hkMemoryAllocator_aa3a70.h).
// Code origin: reconstruction from the pinned image listing, stamped as a twin of 0xc77e50 (unmapped/support/FreeFunction_c77e50); the table type comes from the included leaves/EntryChecks.h.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles EntryCheckData::TestBit of the included header (not opened while drafting, nothing was adapted from it, CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc77e00 Functionc77e00
// CI hash: 0xc77e00 ?Functionc77e00@@YAXAEAUSlotTable@EntryCheckData@@AEAVhkMemoryAllocator@@@Z
// Adapted bodies: the compared body, from its twin 0xc77e50 (unmapped/support/FreeFunction_c77e50)
#include "FreeFunction_c77e00.h"

// Clears the table, returns its slots to the allocator unless the flag bit marks them as not its own,
// and leaves it with no slots.
void Functionc77e00(EntryCheckData::SlotTable& a_table, hkMemoryAllocator& a_allocator)
{
    EntryChecks::ResetIndices_c77d40(&a_table);
    if ((a_table.countFlags & 0x80000000) == 0) {
        a_allocator.BlockFree(a_table.slots, (a_table.last + 1) * static_cast<int>(sizeof(EntryCheckData::IndexedSlot)));
    }
    a_table.slots = nullptr;
    a_table.countFlags = 0;
    a_table.last = -1;
}
