// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectSTAT, TESBoundObject, TESModelTextureSwap: EXE_RTTI
// TESModelTextureSwap::~TESModelTextureSwap, TESBoundObject::~TESBoundObject, unk08, unk60: GUESS(low); the two base destructors are out of line, their real bodies are not named
#pragma once

#include <cstddef>
#include <cstdint>

class TESBoundObject
{
public:
    virtual ~TESBoundObject();

    std::uint8_t unk08[0x28];
};
static_assert(sizeof(TESBoundObject) == 0x30, "bound object stand-in size");

class TESModelTextureSwap
{
public:
    virtual ~TESModelTextureSwap();

    std::uint8_t unk08[0x28];
};
static_assert(sizeof(TESModelTextureSwap) == 0x30, "model swap stand-in size");

class TESObjectSTAT : public TESBoundObject, public TESModelTextureSwap
{
public:
    TESObjectSTAT();
    ~TESObjectSTAT() override;  // compared: 0x2879a0

    std::uint8_t unk60[0x20];
};
static_assert(sizeof(TESObjectSTAT) == 0x80, "static object size from the deleting destructor");
static_assert(offsetof(TESObjectSTAT, unk60) == 0x60, "static object tail position");
