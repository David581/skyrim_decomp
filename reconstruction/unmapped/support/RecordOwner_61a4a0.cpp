// Source exposure: mixed (the pinned image listing; through BSTSetBase_641700.h, Skyrim LE symbol map, community headers and sibling game-code names).
// Code origin: original reconstruction from the pinned image listing; the removal comes from the merged set template.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x61a4a0 RecordOwner::Forget
// CI hash: 0x61a4a0 ?Forget@RecordOwner@@QEAAXPEBURecord_61a4a0@@@Z
// Adapted bodies: none
#include "RecordOwner_61a4a0.h"

// Takes the number of a record out of the set.
void RecordOwner::Forget(const Record_61a4a0* a_record)
{
    const std::uint32_t id = a_record->id;
    ids.RemoveElement(id);
}
