// Source exposure: mixed (community declarations; the image's run-time type information; merged units of this project: the included headers; the New Vegas sibling source through bscore/ByteOrder.h; the pinned image listing; the included bscore/AutoMemContext.h, bscore/AutoScrapBuffer_117f070.h, skyrim_shared/forms/FormIDStorage.h, skyrim_shared/forms/TESFile_262b20.h, skyrim_shared/forms/TESFile_3a46d0.h, skyrim_shared/forms/TESForm_262b20.h, labelled there).
// Code origin: declarations and one small step, written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BGSRelationship: EXE_RTTI STANDIN; declared on the form class that names the steps of a loader; skyrim_shared/perks/BGSRelationship.h has the same class on another form class, without its loader
// BGSRelationship::Load, a_mod, BGSRelationship::npc1, BGSRelationship::npc2, BGSRelationship::assocType, TESNPC, BGSAssociationType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RelationshipRecord, SwapBytes, levelAndFlags: GUESS(low)
// GetChunkSize, GetCurrentSubRecordType, GetFormType, ReadData, ReadNumbers, SeekNextSubrecord, TESFile, kEditorIDReadLimit, kFormTextContext, AutoMemContext, AutoScrapBuffer, QPtr, kScratchAlignment, ByteOrder, TESForm, PrepareLoad, LoadScriptData, LoadObjectBound, SetFormEditorID, FormIDStorage, Store: from skyrim_shared/forms/TESFile_262b20.h, skyrim_shared/forms/TESFile_3a46d0.h, bscore/AutoMemContext.h, bscore/AutoScrapBuffer_117f070.h, bscore/ByteOrder.h, skyrim_shared/forms/TESForm_262b20.h and skyrim_shared/forms/FormIDStorage.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/AutoScrapBuffer_117f070.h"
#include "bscore/ByteOrder.h"
#include "skyrim_shared/forms/FormIDStorage.h"
#include "skyrim_shared/forms/TESFile_262b20.h"
#include "skyrim_shared/forms/TESFile_3a46d0.h"
#include "skyrim_shared/forms/TESForm_262b20.h"

class BGSAssociationType;
class TESNPC;

// The numbers of the DATA subrecord of a relationship, as the file stores them.
struct RelationshipRecord
{
    // Turns every number around.
    void SwapBytes()
    {
        ByteOrder::Swap(npc1);
        ByteOrder::Swap(npc2);
        ByteOrder::Swap(levelAndFlags);
        ByteOrder::Swap(assocType);
    }

    std::uint32_t npc1;           // 00
    std::uint32_t npc2;           // 04
    std::uint32_t levelAndFlags;  // 08
    std::uint32_t assocType;      // 0C
};
static_assert(sizeof(RelationshipRecord) == 0x10, "RelationshipRecord size");

class BGSRelationship : public TESForm
{
public:
    bool Load(TESFile* a_mod) override;  // 06, compared: 0x3a46d0

    TESNPC*             npc1;           // 20
    TESNPC*             npc2;           // 28
    BGSAssociationType* assocType;      // 30
    std::uint32_t       levelAndFlags;  // 38
};
static_assert(offsetof(BGSRelationship, levelAndFlags) == 0x38, "BGSRelationship::levelAndFlags offset");
