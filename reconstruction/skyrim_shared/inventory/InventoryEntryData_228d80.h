// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryEntryData, ExtraDataList, object, extraLists, countDelta, TESBoundObject, TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::IsWorn, ExtraDataList::GetOwner: CRASHLOGGER_PDB(59818@2026.10.24)
// InventoryEntryData::WornCopyIsUnowned, ExtraDataList::HasRecord15f0b0, ExtraListNode228d80, entry, following, spare14, unk00, eitherHand, leftHand, matchFlag, extra, node: GUESS(low)
#pragma once

#include <cstdint>

class TESBoundObject;
class TESForm;

class ExtraDataList
{
public:
    bool IsWorn(bool eitherHand, bool leftHand);
    bool HasRecord15f0b0(bool matchFlag);
    TESForm* GetOwner();

    std::uint8_t unk00[0x20];
};

struct ExtraListNode228d80
{
    ExtraDataList* entry;
    ExtraListNode228d80* following;
};

class InventoryEntryData
{
public:
    // For the first worn copy, true when it carries the record and has no owner; true when none is worn.
    bool WornCopyIsUnowned(bool leftHand);

    // 00
    TESBoundObject* object;
    // 08
    ExtraListNode228d80* extraLists;
    // 10
    std::int32_t countDelta;
    std::uint32_t spare14;
};
