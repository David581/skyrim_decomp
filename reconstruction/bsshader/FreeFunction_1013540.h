// Source exposure: mixed (community declarations; the pinned image listing; the merged neighbour's declarations; the public Fallout 4 sibling source (f4_decomp)).
// Code origin: adapted from the Fallout 4 decompilation; the fields that are written follow the pinned image listing.
// Adapted bodies: Function1013540 from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d10000_a_o2.cpp (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d10000_a_o2.cpp:756
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PixelShader1013540, ConstantGroup1013540, id, shader, constantBuffers, constantTable: GUESS(low); the members follow BSGraphics::PixelShader of CommonLibSSE-NG, where the types have other names
// registerCount, unk01, buffer, unk04, ShaderCode1013540, Slot00, Slot01, Slot02, GetBufferPointer, GetBufferSize, Function1013540, g_pixelShaderCachePath1a74438, a_name, a_technique, a_shader, a_code: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsshader/FreeFunction_1013230.h"

// The path of a cached pixel shader, with places for its name and technique.
extern const char g_pixelShaderCachePath1a74438[];

// One block of shader constants.
struct ConstantGroup1013540
{
    std::uint8_t registerCount;  // 00
    std::uint8_t unk01[7];       // 01
    void*        buffer;         // 08
};
static_assert(sizeof(ConstantGroup1013540) == 0x10, "ConstantGroup1013540 size");

struct PixelShader1013540
{
    std::uint32_t        id;                  // 00
    std::uint32_t        unk04;               // 04
    void*                shader;              // 08
    ConstantGroup1013540 constantBuffers[3];  // 10
    std::int8_t          constantTable[64];   // 40
};
static_assert(offsetof(PixelShader1013540, constantBuffers) == 0x10, "PixelShader1013540::constantBuffers offset");
static_assert(offsetof(PixelShader1013540, constantTable) == 0x40, "PixelShader1013540::constantTable offset");
static_assert(sizeof(PixelShader1013540) == 0x80, "PixelShader1013540 size");

// The compiled code of a shader; the last two slots give its address and its length.
class ShaderCode1013540
{
public:
    virtual void        Slot00();            // 00
    virtual void        Slot01();            // 01
    virtual void        Slot02();            // 02
    virtual void*       GetBufferPointer();  // 03
    virtual std::size_t GetBufferSize();     // 04
};

void Function1013540(const char* a_name, std::uint32_t a_technique, const PixelShader1013540* a_shader,
    ShaderCode1013540* a_code);  // compared: 0x1013540
