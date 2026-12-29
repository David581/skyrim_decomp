// Source exposure: mixed (the pinned image listing and its run-time type information; community headers; CrashLogger PDB names; sibling bodies named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, IAnimationGraphManagerHolder, BSAnimationGraphEvent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::CreateDuplicateForm, TESObjectREFR::SetParentCell, TESObjectREFR::parentCell, TESObjectREFR::extraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::SetRefPersists: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::GetExtraDataUnsafe: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraTeleport, ExtraEnableStateParent, ExtraRandomTeleportMarker, ExtraLinkedRef, ExtraActivateRef, ExtraMultiBoundRef: EXE_RTTI STANDIN
// ExtraDataList::GetExtraDataLocked, kExtraTeleport, kExtraRandomTeleportMarker, kExtraMultiBoundRef, a_type, a_cell, a_persists, a_object, a_createEditorID, a_arg2: GUESS(low)
// TESObjectREFR::unk40, TESObjectREFR::unk68, TESObjectREFR::unk90, Slot3B to Slot97: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140470000_d_f4.cpp:492 resembles ExtraDataList::GetExtraDataLocked (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140470000_c_o2.cpp:427 resembles ExtraDataList::GetExtraDataLocked (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Set3D17fcd0, a_ref, a_queued: GUESS(low); as merged units declare it
// NiAVObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../declarations/BSTEventSink.h"
#include "../extradata/ExtraDataListBase.h"
#include "../refs/BSHandleRefObject.h"
#include "declarations/TESForm.h"

struct BSAnimationGraphEvent;
class NiAVObject;
class TESObjectCELL;

// The kinds of extra data looked up here that the shared list of kinds leaves unnamed.
constexpr ExtraDataType kExtraTeleport = static_cast<ExtraDataType>(0x2B);
constexpr ExtraDataType kExtraRandomTeleportMarker = static_cast<ExtraDataType>(0x3A);
constexpr ExtraDataType kExtraMultiBoundRef = static_cast<ExtraDataType>(0x60);

// The records taken off the reference while it is duplicated; only their types are used here.
class ExtraTeleport : public BSExtraData
{
};
class ExtraEnableStateParent : public BSExtraData
{
};
class ExtraRandomTeleportMarker : public BSExtraData
{
};
class ExtraLinkedRef : public BSExtraData
{
};
class ExtraActivateRef : public BSExtraData
{
};
class ExtraMultiBoundRef : public BSExtraData
{
};

// The list of extra data of a reference.
class ExtraDataList : public ExtraDataListBase
{
public:
    BSExtraData* GetExtraDataUnsafe(ExtraDataType a_type) const;  // callee at 0x1571c0

    // The record of one kind, looked up under the read lock.
    BSExtraData* GetExtraDataLocked(ExtraDataType a_type) const
    {
        BSReadLockGuard guard(lock);
        return GetExtraDataUnsafe(a_type);
    }
};

// Partial view: the virtual functions after the destructor are left out.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
};

// Partial view of a placed object.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    TESForm* CreateDuplicateForm(bool a_createEditorID, void* a_arg2) override;  // 09, compared: 0x2ddfa0
    virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E();
    virtual void Slot3F(); virtual void Slot40(); virtual void Slot41(); virtual void Slot42();
    virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46();
    virtual void Slot47(); virtual void Slot48(); virtual void Slot49(); virtual void Slot4A();
    virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E();
    virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52();
    virtual void Slot53(); virtual void Slot54(); virtual void Slot55(); virtual void Slot56();
    virtual void Slot57(); virtual void Slot58(); virtual void Slot59(); virtual void Slot5A();
    virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E();
    virtual void Slot5F(); virtual void Slot60(); virtual void Slot61(); virtual void Slot62();
    virtual void Slot63(); virtual void Slot64(); virtual void Slot65(); virtual void Slot66();
    virtual void Slot67(); virtual void Slot68(); virtual void Slot69(); virtual void Slot6A();
    virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D(); virtual void Slot6E();
    virtual void Slot6F(); virtual void Slot70(); virtual void Slot71(); virtual void Slot72();
    virtual void Slot73(); virtual void Slot74(); virtual void Slot75(); virtual void Slot76();
    virtual void Slot77(); virtual void Slot78(); virtual void Slot79(); virtual void Slot7A();
    virtual void Slot7B(); virtual void Slot7C(); virtual void Slot7D(); virtual void Slot7E();
    virtual void Slot7F(); virtual void Slot80(); virtual void Slot81(); virtual void Slot82();
    virtual void Slot83(); virtual void Slot84(); virtual void Slot85(); virtual void Slot86();
    virtual void Slot87(); virtual void Slot88(); virtual void Slot89(); virtual void Slot8A();
    virtual void Slot8B(); virtual void Slot8C(); virtual void Slot8D(); virtual void Slot8E();
    virtual void Slot8F(); virtual void Slot90(); virtual void Slot91(); virtual void Slot92();
    virtual void Slot93(); virtual void Slot94(); virtual void Slot95(); virtual void Slot96();
    virtual void Slot97();
    virtual void SetParentCell(TESObjectCELL* a_cell);  // 98

    void SetRefPersists(bool a_persists);            // callee at 0x2e4b20

    std::uint8_t   unk40[0x20];  // 40
    TESObjectCELL* parentCell;   // 60
    std::uint8_t   unk68[0x8];   // 68
    ExtraDataList  extraList;    // 70
    std::uint8_t   unk90[0x10];  // 90
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

void Set3D17fcd0(TESObjectREFR* a_ref, NiAVObject* a_object, bool a_queued);  // callee at 0x17fcd0
