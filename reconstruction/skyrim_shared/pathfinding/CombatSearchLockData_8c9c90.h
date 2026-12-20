// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatSearchLockData, PathingLockData: EXE_RTTI; the compared function is slot 02 of the CombatSearchLockData vftable, and slot 02 of the PathingLockData vftable is the compared callee 0x4e26d0
// PathingLockData::Slot01, PathingLockData::Slot02, BSTSmartPointer, BSTSmartPointer::ptr, a_door, a_arg: GUESS(low)
// PathingDoor, PathingDoor::Function4e1d00, a_out: GUESS(low); the names the merged unit skyrim_shared/pathfinding/PathingDoor_4e1d00.h uses
// TESObjectDOOR, TESObjectDOOR::flags, TESObjectDOOR::Flag, TESObjectDOOR::Flag::kDoNotOpenInCombatSearch, FormType, FormType::Door, TESForm::formType, TESBoundObject, OBJ_REFR, OBJ_REFR::objectReference, TESObjectREFR::data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); flags at 0xB0 as in RE/T/TESObjectDOOR.h, only the members the compared code uses are declared
// TESForm, TESObjectREFR, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::unk08, TESForm::unk1B, TESObjectREFR::unk30, OBJ_REFR::unk08, TESObjectDOOR::unk20: GUESS(low)
// ObjectRefHandlePtr: STANDIN GUESS(low); the name the shared header skyrim_shared/refs/BSPointerHandleSmartPointer.h gives this pointer
// BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/BSPointerHandleLookup.h"

enum class FormType : std::uint8_t
{
    Door = 0x1D
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x12];  // 08
    FormType     formType;     // 1A
    std::uint8_t unk1B[0x05];  // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject : public TESForm
{
};

class TESObjectDOOR : public TESBoundObject
{
public:
    enum class Flag : std::uint8_t
    {
        kDoNotOpenInCombatSearch = 1 << 5
    };

    std::uint8_t unk20[0x90];  // 20
    Flag         flags;        // B0
};
static_assert(offsetof(TESObjectDOOR, flags) == 0xB0, "TESObjectDOOR::flags offset");

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    std::uint8_t    unk08[0x18];      // 08
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t unk30[0x10];  // 30
    OBJ_REFR     data;         // 40
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

class PathingDoor
{
public:
    ObjectRefHandle* Function4e1d00(ObjectRefHandle* a_out);  // compared callee: 0x4e1d00
};

template <class T>
struct BSTSmartPointer
{
    T* ptr;  // 00
};

class PathingLockData
{
public:
    virtual ~PathingLockData();                                                                // 00
    virtual void Slot01();                                                                     // 01
    virtual bool Slot02(const BSTSmartPointer<PathingDoor>& a_door, void* a_arg);             // 02, compared callee: 0x4e26d0
};

class CombatSearchLockData : public PathingLockData
{
public:
    bool Slot02(const BSTSmartPointer<PathingDoor>& a_door, void* a_arg) override;  // 02
};
