// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR::Function2e4920, a_set: GUESS(low); the merged unit skyrim_shared/refs/TESObjectREFR.h uses the same name
// RefFlagSetter47d4c0, RefFlagSetter47d4c0::RefFlagSetter47d4c0, RefFlagSetter47d4c0::handle, RefFlagSetter47d4c0::unk04, RefFlagSetter47d4c0::unk08, RefFlagSetter47d4c0::unk0C, a_handle, a_unk04, a_unk08: GUESS(low); the class is unknown and nothing in the image calls the constructor directly
// TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the size is declared
// TESForm::unk08: GUESS(low)
// TESObjectREFR, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// ActorRefPtr, RefPtr17ebe0, RefPtr: STANDIN GUESS(low); local names for the shared smart pointer
// BSPointerHandleManagerInterface, HandleManager17ebe0, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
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
public:
    void Function2e4920(bool a_set);  // compared callee: 0x2e4920
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using RefPtr17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

class RefFlagSetter47d4c0
{
public:
    RefFlagSetter47d4c0(const ObjectRefHandle& a_handle, std::uint32_t a_unk04, std::uint32_t a_unk08);

    ObjectRefHandle handle;  // 00
    std::uint32_t   unk04;   // 04
    std::uint32_t   unk08;   // 08
    std::uint32_t   unk0C;   // 0C
};
static_assert(sizeof(RefFlagSetter47d4c0) == 0x10, "RefFlagSetter47d4c0 size");
