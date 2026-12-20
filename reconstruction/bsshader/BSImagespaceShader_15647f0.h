// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBoneMatrixSetterI, BSReloadShaderI, BSShader, ImageSpaceEffect, BSImagespaceShader: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// BSImagespaceShader::unk120, BSImagespaceShader::unk138, BSImagespaceShader::unk150, BSImagespaceShader::unk168, BSImagespaceShader::unk180, BSImagespaceShader::unk198, BSShader::unk20, ImageSpaceEffect::unk08: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"
#include "gamebryo/nimain/NiPointer.h"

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

    std::uint8_t unk20[0x70];  // 20
};

class ImageSpaceEffect
{
public:
    virtual ~ImageSpaceEffect();  // callee at 0x1553a30

    std::uint8_t unk08[0x88];  // 08
};

class BSImagespaceShader : public BSShader, public ImageSpaceEffect
{
public:
    virtual ~BSImagespaceShader();

    std::uint8_t unk120[0x18];  // 120
    BSTArray<void*> unk138;  // 138
    BSTArray<void*> unk150;  // 150
    BSTArray<void*> unk168;  // 168
    BSTArray<void*> unk180;  // 180
    std::uint8_t unk198[0x10];  // 198
};
static_assert(sizeof(BSImagespaceShader) == 0x1a8, "the size its deleting destructor passes to the delete");
