// Source exposure: mixed (the pinned image listing; through BSTSetBase_641700.h, Skyrim LE symbol map, community headers and sibling game-code names).
// Code origin: original reconstruction from the pinned image listing; the removal comes from the merged set template.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x61b640 IDSet::Remove
// CI hash: 0x61b640 ?Remove@IDSet@@QEAA_NI@Z
// Adapted bodies: none
#include "IDSet_61b640.h"

// Takes a number out of the set; tells whether it was there.
bool IDSet::Remove(std::uint32_t a_id)
{
    std::uint32_t hash;
    CRC32Calculator_61a4a0::SizeOf32(hash, a_id);
    return table.ConditionalRemoveAt(table.pTable, hash, a_id, BSTSetTable_641700<std::uint32_t>::AlwaysMatchFunctor());
}
