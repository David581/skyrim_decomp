// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x227ef0 InventoryEntryData::InventoryEntryData
// Adapted bodies: none
#include "InventoryEntryData_227ef0.h"

InventoryEntryData::InventoryEntryData(TESBoundObject* boundObject, std::int32_t count) :
    object(boundObject),
    extraLists(new BSSimpleList<ExtraDataList*>),
    countDelta(count)
{
}
