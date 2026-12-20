// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESTexture, TESForm, TESEffectShader: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// TESTexture::unk08, TESEffectShader::unk20, TESEffectShader::unk1C0, TESEffectShader::unk1D0, TESEffectShader::unk1E0, TESEffectShader::unk1F0, TESEffectShader::unk200, TESEffectShader::unk210, TESEffectShader::unk218, TESForm::unk08: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"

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

class TESEffectShader : public TESForm
{
public:
    virtual ~TESEffectShader();

    std::uint8_t unk20[0x1a0];  // 20
    TESTexture unk1C0;  // 1C0
    TESTexture unk1D0;  // 1D0
    TESTexture unk1E0;  // 1E0
    TESTexture unk1F0;  // 1F0
    TESTexture unk200;  // 200
    NiPointer<NiRefObject> unk210;  // 210
    NiPointer<NiRefObject> unk218;  // 218
};
static_assert(sizeof(TESEffectShader) == 0x220, "the size its deleting destructor passes to the delete");
