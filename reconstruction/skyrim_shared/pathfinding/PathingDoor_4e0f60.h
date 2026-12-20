// Source exposure: mixed (community declarations; FO4 layout names; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathingDoor: EXE_RTTI; slots 06 to 09 and 0C checked against the PathingDoor vftable
// PathingDoor::DoorID, PathingDoor::hDoor: SYMBOLS(fo4-pdb); the names the merged unit PathingDoor_4e0f00.h uses
// BGSOpenCloseForm::GetOpenState: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSOpenCloseForm, BGSOpenCloseForm::OPEN_STATE, OPEN_STATE::kOpen, OPEN_STATE::kOpening, OPEN_STATE::kClosed, OPEN_STATE::kClosing, a_ref, TESForm, TESForm::formType, FormType, FormType::Reference, TESObjectREFR, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); formType is at 0x1A of RE/T/TESForm.h
// ObjectRefHandlePtr, CreateRefHandle: STANDIN GUESS(low); a local name for the shared smart pointer, and the merged unit PathingDoor_4e1d00.h's name for 0x17e640
// PathingDoor::IsDoorOpen, PathingDoor::IsDoorOpening, PathingDoor::IsDoorClosed, PathingDoor::IsDoorClosing: GUESS(low); each compares the door's open state with one OPEN_STATE value
// PathingDoor::GetDoorHandle: GUESS(low); its body follows the merged unit PathingDoor_4e1d00.cpp (the out-of-line copy at 0x4e1d00), which the compared slots inline
// PathingDoor::Function4e1630, TESObjectREFR::Function3010e0, RefData3010e0, RefData3010e0::unk00, RefData3010e0::unk08: GUESS(low); slot 0C copies a value from the door reference's data; the merged unit skyrim_shared/refs/REFRAdditionalTyped.h names 0x3010e0 REFRAdditionalTyped::Function3010e0
// PathingDoor::Slot01..Slot05, PathingDoor::Slot0A, PathingDoor::Slot0B, PathingDoor::unk08, a_out, a_id, TESForm::unk08, TESForm::unk1B, Pathing, Pathing::Function4db7d0, g_pathing4e1d00, kNullHandle: GUESS(low); the names the merged units PathingDoor_4e1d00.h and PathingDoor_4e0f00.h use
// BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject, BSHandleRefObject::refCount, BSHandleRefObject::kRefCountMask: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/BSPointerHandleLookup.h"

enum class FormType : std::uint8_t
{
    Reference = 0x3D
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x12];  // 08
    FormType     formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

struct RefData3010e0
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    RefData3010e0* Function3010e0();  // compared callee: 0x3010e0
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

void CreateRefHandle(ObjectRefHandle& a_out, TESObjectREFR* a_ref);  // compared callee: 0x17e640

extern const std::uint32_t kNullHandle;

class BGSOpenCloseForm
{
public:
    enum class OPEN_STATE : std::uint32_t
    {
        kOpen = 1,
        kOpening = 2,
        kClosed = 3,
        kClosing = 4
    };

    static OPEN_STATE GetOpenState(const TESObjectREFR* a_ref);  // compared callee: 0x1da110
};

class Pathing
{
public:
    TESForm* Function4db7d0(std::uint32_t a_id);  // compared callee: 0x4db7d0
};

extern Pathing* g_pathing4e1d00;

class PathingDoor
{
public:
    virtual ~PathingDoor();  // 00
    virtual void Slot01();   // 01
    virtual void Slot02();   // 02
    virtual void Slot03();   // 03
    virtual void Slot04();   // 04
    virtual void Slot05();   // 05
    virtual bool IsDoorOpen();     // 06
    virtual bool IsDoorClosed();   // 07
    virtual bool IsDoorOpening();  // 08
    virtual bool IsDoorClosing();  // 09
    virtual void Slot0A();         // 0A
    virtual void Slot0B();         // 0B
    virtual bool Function4e1630(std::uint32_t* a_out);  // 0C

    // The cached handle of the door reference, created from DoorID when it is unset.
    ObjectRefHandle GetDoorHandle()
    {
        std::uint32_t handle = hDoor.handle;
        if (handle == kNullHandle) {
            TESForm* const form = g_pathing4e1d00->Function4db7d0(DoorID);
            TESObjectREFR* ref = nullptr;
            if (form) {
                ref = form->formType == FormType::Reference ? static_cast<TESObjectREFR*>(form) : nullptr;
            }
            if (ref && (ref->refCount & BSHandleRefObject::kRefCountMask) == 0) {
                handle = kNullHandle;
            } else {
                ObjectRefHandle created;
                CreateRefHandle(created, ref);
                handle = created.handle;
            }
            hDoor.handle = handle;
        }
        ObjectRefHandle result;
        result.handle = handle;
        return result;
    }

    std::uint64_t   unk08;   // 08
    std::uint32_t   DoorID;  // 10
    ObjectRefHandle hDoor;   // 14
};
static_assert(offsetof(PathingDoor, DoorID) == 0x10, "PathingDoor::DoorID offset");
static_assert(offsetof(PathingDoor, hDoor) == 0x14, "PathingDoor::hDoor offset");
