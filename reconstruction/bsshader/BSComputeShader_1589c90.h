// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing, except the inline NiRefObject destructor below, which is treated as adapted; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Shared14ecb10, Shared14ecb10::Release, Part158a0b0, Part158a0b0::unk00: GUESS(low) STANDIN
// BSReloadShaderI, BSComputeShader: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// BSComputeShader::unk18, BSComputeShader::unk20, BSComputeShader::unk28, BSComputeShader::unk30: GUESS(low); offsets from the image, purposes unknown
// Adapted bodies: NiRefObject::~NiRefObject, treated as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:11, MIT. The same NiRefObject::~NiRefObject body also appears in powerof3/CommonLibSSE@654e55f src/RE/N/NiRefObject.cpp:11 (GPL-3.0). No code was adapted from the fork.
// NiRefObject::~NiRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "gamebryo/nimain/NiPointer.h"

// An object its holder releases.
class Shared14ecb10
{
public:
    void Release();  // callee at 0x14ecb10
};

// A member destroyed out of line; only its first word is declared.
class Part158a0b0
{
public:
    ~Part158a0b0();  // callee at 0x158a0b0

    std::uint64_t unk00;  // 00
};

// The destructor is inline here because the compared function contains it.
inline NiRefObject::~NiRefObject()
{
    // The total is shared by every engine thread.
    _InterlockedDecrement(&ms_totalObjects);
}

class BSReloadShaderI
{
public:
    virtual ~BSReloadShaderI() = default;
};

class BSComputeShader : public NiRefObject, public BSReloadShaderI
{
public:
    virtual ~BSComputeShader();

    Shared14ecb10* unk18;  // 18
    std::uint8_t unk20[0x8];  // 20
    Part158a0b0 unk28;  // 28
    std::uint8_t unk30[0x20];  // 30
};
static_assert(sizeof(BSComputeShader) == 0x50, "the size its deleting destructor passes to the delete");
