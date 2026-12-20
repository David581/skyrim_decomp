// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESTexture, TESForm, BGSShaderParticleGeometryData: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// TESTexture::unk08, BGSShaderParticleGeometryData::unk20, BGSShaderParticleGeometryData::unk38, TESForm::unk08: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"

// A member destroyed out of line.
class TESTexture
{
public:
    virtual ~TESTexture();  // callee at 0x1f2a20

    std::uint8_t unk08[0x8];  // 08
};

class TESForm
{
public:
    virtual ~TESForm();  // callee at 0x1e3350

    std::uint8_t unk08[0x18];  // 08
};

class BGSShaderParticleGeometryData : public TESForm
{
public:
    virtual ~BGSShaderParticleGeometryData();

    BSTArray<void*> unk20;  // 20
    TESTexture unk38;  // 38
};
static_assert(sizeof(BGSShaderParticleGeometryData) == 0x48, "the size its deleting destructor passes to the delete");
