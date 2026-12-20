// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: written from the pinned image listing for 0x266a20 (no upstream body adapted).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: local stand-in for TESForm/TESBoundObject/TESModelTextureSwap.
// BGSStaticCollection, BGSStaticCollection::ctor, TESBoundObject,
// TESModelTextureSwap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSStaticCollection::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// formType: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESBoundObject
{
public:
    TESBoundObject();  // external
    virtual ~TESBoundObject();  // 00

    std::uint8_t unknown08[0x12];  // 08
    std::uint8_t formType;         // 1A
    std::uint8_t unknown1B[0x15];  // 1B
};
static_assert(offsetof(TESBoundObject, formType) == 0x1A, "formType offset");
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class TESModelTextureSwap
{
public:
    TESModelTextureSwap();  // external
    virtual ~TESModelTextureSwap();  // 00

    std::uint8_t unknown08[0x30];  // 08
};
static_assert(sizeof(TESModelTextureSwap) == 0x38, "TESModelTextureSwap size");

class BGSStaticCollection : public TESBoundObject, public TESModelTextureSwap
{
public:
    BGSStaticCollection();  // compared: 0x266a20
};
static_assert(sizeof(BGSStaticCollection) == 0x68, "BGSStaticCollection size");
