// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_global32309e0, BSLightingShader::unk90, BSLightingShader::unkA0, BSLightingShader::unkA8, BSShader::unk20, Global32309e0::Function1562bf0, BSLightingShader::Function154ad10: GUESS(low); offsets from the image, purposes unknown
// Part293b10, Part293b10::unk00, Global32309e0: GUESS(low) STANDIN
// NiBoneMatrixSetterI, BSReloadShaderI, BSShader, BSLightingShader: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// g_instance3436400: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"

class Global32309e0;
extern Global32309e0* g_global32309e0;

// A member destroyed out of line; only its first word is declared.
class Part293b10
{
public:
    ~Part293b10();  // callee at 0x293b10

    std::uint64_t unk00;  // 00
};

class Global32309e0
{
public:
    void Function1562bf0();  // callee at 0x1562bf0
};

extern void* g_instance3436400;  // cleared when the object goes away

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

class BSLightingShader : public BSShader
{
public:
    virtual ~BSLightingShader();
    void Function154ad10(std::uint32_t);  // callee at 0x154ad10

    std::uint8_t unk90[0x10];  // 90
    Part293b10 unkA0;  // A0
    std::uint8_t unkA8[0x50];  // A8
};
static_assert(sizeof(BSLightingShader) == 0xf8, "the size its deleting destructor passes to the delete");
