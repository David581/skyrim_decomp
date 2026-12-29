// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names, sibling and permission-sourced names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the partial view of Sky follows the merged skyrim_shared/sky/Sky_4190c0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sky, Sky::flags, Sky::skyStaticRefData, TESObjectREFR, TESBoundObject, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// Sky::AddSkyStaticRef, Sky::Function419150, Sky::kUnk22, Sky::GetFlag, Sky::SetFlag, Sky::unk000, Sky::unk1E0, SkyStaticRefData, TESObjectREFR::objectReference, SkyStaticRefData::handle, SkyStaticRefData::flags, SkyStaticRefData::unk05, a_refData, a_handle, a_flag, a_set, TESObjectREFR::unk30: GUESS(low)
// BSTArray, TESForm, FormType, BSPointerHandle, BSHandleRefObject: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_675110.h"
#include "../forms/TESForm.h"
#include "../refs/BSPointerHandle_4792c0.h"

// Partial view: the classes between it and TESForm are left out.
class TESBoundObject : public TESForm
{
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint64_t   unk30[2];         // 30
    TESBoundObject* objectReference;  // 40
};
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "TESObjectREFR::objectReference offset");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

// One placed static that belongs to the sky.
struct SkyStaticRefData
{
    explicit SkyStaticRefData(const ObjectRefHandle& a_handle) : handle(a_handle), flags(0) {}

    ObjectRefHandle handle;    // 00
    std::uint8_t    flags;     // 04
    std::uint8_t    unk05[3];  // 05
};
static_assert(sizeof(SkyStaticRefData) == 0x8, "SkyStaticRefData size");

class Sky
{
public:
    enum Flags : std::uint32_t
    {
        kUnk22 = 1 << 22  // cleared while a new static gets its first update
    };

    void AddSkyStaticRef(const ObjectRefHandle& a_handle);  // compared: 0x418f10

    // Updates one reference; returns false when it is gone.
    bool Function419150(SkyStaticRefData& a_refData);  // callee at 0x419150

    bool GetFlag(Flags a_flag) const { return (flags & a_flag) != 0; }

    void SetFlag(Flags a_flag, bool a_set)
    {
        if (a_set) {
            flags |= a_flag;
        } else {
            flags &= ~a_flag;
        }
    }

    std::uint8_t               unk000[0x1DC];     // 000
    std::uint32_t              flags;             // 1DC
    std::uint8_t               unk1E0[0xD0];      // 1E0
    BSTArray<SkyStaticRefData> skyStaticRefData;  // 2B0
};
static_assert(offsetof(Sky, flags) == 0x1DC, "Sky::flags offset");
static_assert(offsetof(Sky, skyStaticRefData) == 0x2B0, "Sky::skyStaticRefData offset");
