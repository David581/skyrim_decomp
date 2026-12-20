// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess, AIProcess::middleHigh, AIProcess::high, AIProcess::target, MiddleHighProcessData, MiddleHighProcessData::lastSeenPosition, HighProcessData, NiPoint3, OBJ_REFR::location, TESObjectREFR::data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// AIProcess::Function6f12d0, AIProcess::unk00, AIProcess::unk18, MiddleHighProcessData::unk00, OBJ_REFR::unk00: GUESS(low); Actor::MoveToHigh calls it with the actor's process (that name is from the CrashLogger PDB)
// RefrPointer17ebe0: GUESS(low); a smart pointer filled through the 0x17ebe0 lookup
// TESForm, TESObjectREFR, OBJ_REFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESForm::unk08, TESObjectREFR::unk30: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

struct NiPoint3
{
    // Copied coordinate by coordinate.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

struct OBJ_REFR
{
    std::uint8_t unk00[0x14];  // 00
    NiPoint3     location;     // 14
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t unk30[0x10];  // 30
    OBJ_REFR     data;         // 40
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR data offset");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using RefrPointer17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

class MiddleHighProcessData
{
public:
    std::uint8_t unk00[0xE0];       // 00
    NiPoint3     lastSeenPosition;  // E0
};
static_assert(offsetof(MiddleHighProcessData, lastSeenPosition) == 0xE0, "MiddleHighProcessData lastSeenPosition offset");

class HighProcessData;

class AIProcess
{
public:
    void Function6f12d0();

    std::uint8_t           unk00[0x8];    // 000
    MiddleHighProcessData* middleHigh;    // 008
    HighProcessData*       high;          // 010
    std::uint8_t           unk18[0xFC];   // 018
    ObjectRefHandle        target;        // 114
};
static_assert(offsetof(AIProcess, target) == 0x114, "AIProcess target offset");
