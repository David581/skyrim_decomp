// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSAnimNoteReceiver, IBSAnimNoteReceiver, BSAnimNoteListener, BSAnimReceiverType, BSAnimReceiverType::noteType, AnimNoteType, AnimNoteType::kInvalid, AnimNoteType::kGrabIK, AnimNoteType::kLookIK, BSAnimNote: CRASHLOGGER_PDB(59818@2026.10.24); the 0x28 size of the receiver follows reconstruction/generated/crashlogger_pdb/types/BSAnimNoteReceiver.h and the receiver array of BSAnimNoteListener.h
// NiTPrimitiveArray, NiTPrimitiveArray::_data, NiTPrimitiveArray::_capacity, NiTPrimitiveArray::_freeIdx, NiTPrimitiveArray::_size, NiTPrimitiveArray::_growthSize: CRASHLOGGER_PDB(59818@2026.10.24); the layout follows the generated NiTArray type of the listener
// TESForm, TESObjectREFR, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the bases are declared
// BSAnimNoteReceiver::Function2212d0, BSAnimNoteReceiver::owner, BSAnimNoteReceiver::receivers, NiTPrimitiveArray::GetAt, a_index, type, BSAnimReceiverType::callback, NoteCallback, BSAnimNote::unk00, BSAnimNote::noteType, TESForm::unk08, a_note, a_ref: GUESS(low); the code calls the entry's second member directly with the reference and the note, so it is declared as a callback here, not as the receiver pointer the PDB type names
// RefPtr17ed00: STANDIN GUESS(low); a local name for the shared smart pointer over the lookup at 0x17ed00
// BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Sibling source: momusdigital/f3_decomp@f5bac1b src/f3staging/f3blk_00b80000_o2.cpp:3433 resembles NiTPrimitiveArray::GetAt (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using RefPtr17ed00 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

enum class AnimNoteType : std::int32_t
{
    kInvalid = 0,
    kGrabIK = 1,
    kLookIK = 2
};

struct BSAnimNote
{
    std::uint8_t unk00[0x10];  // 00
    AnimNoteType noteType;     // 10
};
static_assert(offsetof(BSAnimNote, noteType) == 0x10, "BSAnimNote::noteType offset");

using NoteCallback = void (*)(TESObjectREFR* a_ref, BSAnimNote* a_note);

struct BSAnimReceiverType
{
    AnimNoteType noteType;  // 00
    NoteCallback callback;  // 08
};
static_assert(offsetof(BSAnimReceiverType, callback) == 0x08, "BSAnimReceiverType::callback offset");

template <class T>
class NiTPrimitiveArray
{
public:
    virtual ~NiTPrimitiveArray();  // 00

    T GetAt(std::uint32_t a_index) const { return _data[a_index]; }

    T*            _data;        // 08
    std::uint16_t _capacity;    // 10
    std::uint16_t _freeIdx;     // 12
    std::uint16_t _size;        // 14
    std::uint16_t _growthSize;  // 16
};

class IBSAnimNoteReceiver
{
public:
    virtual ~IBSAnimNoteReceiver();                     // 00
    virtual void Function2212d0(BSAnimNote* a_note) = 0;  // 01
};

class BSAnimNoteReceiver : public IBSAnimNoteReceiver
{
public:
    void Function2212d0(BSAnimNote* a_note) override;  // 01

    ObjectRefHandle                         owner;      // 08
    NiTPrimitiveArray<BSAnimReceiverType*> receivers;  // 10
};
static_assert(offsetof(BSAnimNoteReceiver, receivers) == 0x10, "BSAnimNoteReceiver::receivers offset");
static_assert(sizeof(BSAnimNoteReceiver) == 0x28, "BSAnimNoteReceiver size");
