// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBoneMatrixSetterI, BSReloadShaderI, BSShader, BSDistantTreeShader: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// BSDistantTreeShader::unk20: GUESS(low); offsets from the image, purposes unknown
// g_instance3486710: GUESS(low)
// BSShader::Function1579050: GUESS(low); named after the address; which class owns it and its signature are guesses
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"

extern void* g_instance3486710;  // cleared when the object goes away

class NiBoneMatrixSetterI
{
public:
    virtual ~NiBoneMatrixSetterI() = default;
};

class BSReloadShaderI
{
public:
    virtual ~BSReloadShaderI() = default;
};

class BSShader : public NiRefObject, public NiBoneMatrixSetterI, public BSReloadShaderI
{
public:
    virtual ~BSShader();  // callee at 0x1578a30
    void Function1579050();  // callee at 0x1579050
};

class BSDistantTreeShader : public BSShader
{
public:
    virtual ~BSDistantTreeShader();

    std::uint8_t unk20[0x70];  // 20
};
static_assert(sizeof(BSDistantTreeShader) == 0x90, "the size the deleting destructor frees");
