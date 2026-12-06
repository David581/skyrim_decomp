// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; reduced CommonLibSSE-NG declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraDataList, BSExtraData, ExtraTextDisplayData, displayName, displayNameText, ownerQuest, BGSMessage, TESQuest: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::GetExtraTextDisplayData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) CRASHLOGGER_PDB(59818@2026.10.24)
// AutoMemContext: see the shared header it comes from
// ExtraDataList::DropTextDisplayFrom, ExtraDataList::DetachExtra, header00, header08, kTextDisplayMemContext, destroy: GUESS(low)
// 0x163110 ExtraDataList::DropTextDisplayFrom
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"

class BGSMessage;
class TESQuest;

class BSExtraData
{
public:
    // vtable pointer and the next link of the chain
    void* header00;
    BSExtraData* header08;
};

class ExtraTextDisplayData : public BSExtraData
{
public:
    // 10
    const char* displayName;
    // 18
    BGSMessage* displayNameText;
    // 20
    TESQuest* ownerQuest;
};
static_assert(offsetof(ExtraTextDisplayData, ownerQuest) == 0x20, "owner quest place");

// Allocation context this function switches to while it edits the display name entry.
constexpr std::uint32_t kTextDisplayMemContext = 0x61;

class ExtraDataList
{
public:
    ExtraTextDisplayData* GetExtraTextDisplayData();
    void DetachExtra(BSExtraData* extra, bool destroy);
    void DropTextDisplayFrom(BGSMessage* message, TESQuest* quest);  // compared: 0x163110
};
