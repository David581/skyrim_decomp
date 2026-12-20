// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HitData, HitData::Reset: GUESS(low); the merged unit skyrim/ai/combat/HitData_7efa20.h uses the same names for 0x7efa20
// HitEntry808880, HitEntry808880::unk00, HitEntry808880::unk04, HitEntry808880::target, HitEntry808880::unk10, HitEntry808880::hitData, HitData::Function7efac0, HitData::unk00, HitEntryOwner808880, HitEntryOwner808880::Function808880, a_entry: GUESS(low); the owning class is unknown and nothing in the image calls the function directly
// Unk441910, Unk441910::Function441910, a_value: GUESS(low); the merged unit unmapped/leaves/Unk441910_441910.h uses the same names
// TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the size is declared
// TESForm::unk08: GUESS(low)
// TESObjectREFR, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the bases are declared
// ActorRefPtr, RefPtr17ebe0, RefPtr: STANDIN GUESS(low); local names for the shared smart pointer
// BSPointerHandleManagerInterface, HandleManager17ebe0, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../skyrim_shared/refs/BSPointerHandleLookup.h"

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

using RefPtr17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

class Unk441910
{
public:
    static bool Function441910(std::uint32_t a_value);  // compared callee: 0x441910
};

struct HitEntry808880;

class HitData
{
public:
    void Reset();                                  // compared callee: 0x7efa20
    void Function7efac0(HitEntry808880* a_entry);  // compared callee: 0x7efac0

    std::uint8_t unk00[0x10];  // 00
};

struct HitEntry808880
{
    std::uint32_t   unk00;     // 00
    std::uint8_t    unk04[8];  // 04
    ObjectRefHandle target;    // 0C
    std::uint8_t    unk10[8];  // 10
    HitData         hitData;   // 18
};
static_assert(offsetof(HitEntry808880, target) == 0x0C, "HitEntry808880::target offset");
static_assert(offsetof(HitEntry808880, hitData) == 0x18, "HitEntry808880::hitData offset");

class HitEntryOwner808880
{
public:
    void Function808880(HitEntry808880* a_entry);
};
