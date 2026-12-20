// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HandleOwner8dbeb0, HandleOwner8dbeb0::Function8dbeb0, HandleOwner8dbeb0::Function8dc040, HandleOwner8dbeb0::handle, HandleOwner8dbeb0::unk04, HandleOwner8dbeb0::unk24, HandleOwner8dbeb0::unk28, HandleOwner8dbeb0::kNoResult, HandleOwner8dbeb0::kTargetGone, HandleOwner8dbeb0::kChecked, Request8dbeb0, Request8dbeb0::unk00, Request8dbeb0::unk14, Request8dbeb0::unk18, a_request: GUESS(low); three small combat functions call it directly and the owner class is unknown
// g_clock324430c: GUESS(low); the name the merged unit skyrim/ai/ActorProcess_6fdda0.h gives the float at RVA 0x324430c
// TESForm, TESObjectREFR, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the bases are declared
// TESForm::unk08: GUESS(low)
// RefPtr17ebe0: STANDIN GUESS(low); a local name for the shared smart pointer over the lookup copy at 0x17ebe0
// HandleManager17ebe0, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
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

extern float g_clock324430c;

struct Request8dbeb0
{
    std::uint8_t  unk00[0x14];  // 00
    std::uint32_t unk14;        // 14
    std::uint32_t unk18;        // 18
};
static_assert(offsetof(Request8dbeb0, unk14) == 0x14, "Request8dbeb0::unk14 offset");

class HandleOwner8dbeb0
{
public:
    // The results of the check.
    static constexpr std::uint32_t kNoResult = 0;
    static constexpr std::uint32_t kTargetGone = 1;
    static constexpr std::uint32_t kChecked = 2;

    std::uint32_t Function8dbeb0(Request8dbeb0* a_request);
    bool          Function8dc040(Request8dbeb0* a_request);  // compared callee: 0x8dc040

    ObjectRefHandle handle;       // 00
    std::uint8_t    unk04[0x20];  // 04
    float           unk24;        // 24
    float           unk28;        // 28
};
static_assert(offsetof(HandleOwner8dbeb0, unk24) == 0x24, "HandleOwner8dbeb0::unk24 offset");
static_assert(offsetof(HandleOwner8dbeb0, unk28) == 0x28, "HandleOwner8dbeb0::unk28 offset");
