// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names through the merged handle header; the pinned image listing; a similar sibling body, momusdigital/fnv_decomp, found by the origin check).
// Code origin: written from the pinned image listing, after the merged twin 0x29e620 (reconstruction/unmapped/support/Obj29e620.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSAddonNodeSoundHandleExtra, NiExtraData: EXE_RTTI
// NiExtraData::name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a fixed string there, kept as its pointer here
// NiExtraData::refCount, BGSAddonNodeSoundHandleExtra::soundHandle: GUESS(low); the merged view of the deleting destructor (skyrim_shared/forms/BGSAddonNodeSoundHandleExtra_25c170.h) stops the handle in a member destructor, which gives other exception tables here
// BGSAddonNodeSoundHandleExtra::~BGSAddonNodeSoundHandleExtra: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the origin check reports this short body as similar; it was written from the listing and the sibling was not opened
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsaddonnode.cpp:355 (similar body: BGSAddonNodeSoundHandleExtra::~BGSAddonNodeSoundHandleExtra)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsaudio/BSSoundHandle_cc96a0.h"

class NiExtraData
{
public:
    virtual ~NiExtraData();  // callee at 0xef9b00

    std::uint32_t refCount;  // 08
    const char*   name;      // 10
};
static_assert(sizeof(NiExtraData) == 0x18, "NiExtraData size");

class BGSAddonNodeSoundHandleExtra : public NiExtraData
{
public:
    ~BGSAddonNodeSoundHandleExtra() override;  // compared: 0x25be70

    BSSoundHandle soundHandle;  // 18
};
static_assert(offsetof(BGSAddonNodeSoundHandleExtra, soundHandle) == 0x18, "sound handle offset");
static_assert(sizeof(BGSAddonNodeSoundHandleExtra) == 0x28, "the size the deleting destructor frees");
