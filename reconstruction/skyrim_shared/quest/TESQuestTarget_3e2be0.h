// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESQuestTarget, TESQuestTarget::GetTargetReference, TESQuestTarget::flags, TESQuestTarget::conditions, TESQuestTarget::alias: CRASHLOGGER_PDB(59818@2026.10.24); the layout follows reconstruction/generated/crashlogger_pdb/types/TESQuestTarget.h. CrashLogger returns a smart pointer; the compared code returns a handle through the hidden result pointer
// TESQuest, TESQuest::CreateRefHandleByAliasID, a_aliasID, TESForm, TESForm::formFlags, TESObjectREFR, TESObjectREFR::extraList, ObjectRefHandle, TESCondition: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESForm::kDeletedBit: GUESS(low); the bit number of CommonLibSSE-NG's RecordFlags::kDeleted (RE/T/TESForm.h)
// TestBit: GUESS(low); a flag-word bit test by bit index, taking the word by value (docs/matching-cookbook.md, rule 16)
// a_flags, a_bit, a_resolveDeleted, a_quest, TESForm::unk08, TESForm::unk14, TESObjectREFR::unk30, TESCondition::head, ReferenceRefLock: GUESS(low)
// ExtraDataList, ExtraDataList::GetReferenceHandle, g_invalidRefHandle: from the merged unit skyrim_shared/extradata/ExtraDataList_164c80.h, labelled there
// HandleManager17ebe0, BSPointerHandleSmartPointer, BSPointerHandleLock, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h and BSPointerHandleLock.h, labelled there
// Sibling source: momusdigital/f3_decomp@f5bac1b src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../extradata/ExtraDataList_164c80.h"
#include "../refs/BSPointerHandleLock.h"

// A flag-word bit test by bit index, taking the word by value.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

class TESForm
{
public:
    static constexpr std::uint32_t kDeletedBit = 5;

    virtual ~TESForm();  // 00

    std::uint8_t  unk08[0x8];  // 08
    std::uint32_t formFlags;   // 10
    std::uint8_t  unk14[0xC];  // 14
};
static_assert(offsetof(TESForm, formFlags) == 0x10, "TESForm::formFlags offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t  unk30[0x40];  // 30
    ExtraDataList extraList;    // 70
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ReferenceRefLock = BSPointerHandleLock<HandleManager17ebe0<TESObjectREFR>>;

class TESQuest
{
public:
    ObjectRefHandle& CreateRefHandleByAliasID(ObjectRefHandle& a_handle, std::uint32_t a_aliasID);  // compared callee: 0x3d8590
};

struct TESCondition
{
    void* head;  // 00
};

class TESQuestTarget
{
public:
    // The reference the target's alias names in the quest. When asked to, a deleted reference is replaced by the
    // reference its extra data names, if that one still exists.
    ObjectRefHandle GetTargetReference(bool a_resolveDeleted, TESQuest* a_quest) const;

    std::uint8_t  flags;       // 00
    TESCondition  conditions;  // 08
    std::uint32_t alias;       // 10
};
static_assert(offsetof(TESQuestTarget, alias) == 0x10, "TESQuestTarget::alias offset");
