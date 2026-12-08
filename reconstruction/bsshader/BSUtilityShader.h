// Code origin: original; the listing and community declarations only
// Source exposure: mixed (names and declarations from community headers; base classes, sizes and
// the compared functions from the pinned image).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSUtilityShader: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BSShader: STANDIN EXE_RTTI
// BSUtilityShader::RestoreMaterial: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// RestoreMaterial name source: powerof3/CommonLibSSE@654e55f, GPL-3.0. Only the declared name is taken; the body is written here.
// BSShaderMaterial: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unknown10, unknown28, unknown58, unknown90, ShaderPartnerManager, Function15666e0, Function1562800, g_shaderPartnerManager: GUESS(low); purposes unrecovered, names invented for the measured offsets and callee
#pragma once

#include <cstdint>
#include <cstddef>
#include "../gamebryo/nimain/NiRefObject.h"

class BSShaderMaterial;
// RenderTargetTable3335600, DepthStencilEntry3333FE0, Function1015790, Function1579240,
// Function15689c0Arg, unk1C, unknown90, unknown94: GUESS(low); placeholder types and fields for measured offsets
// Function1579240: GUESS(low); the trailing update Function1566500 calls; the address is the separate
// leaf unit unmapped/leaves/Leaf1579240, so this unit declares it and does not define it
struct RenderTargetTable3335600
{
    std::int32_t Function1015790();
};
struct DepthStencilEntry3333FE0
{
    void* ptr;
    std::uint8_t unk08[0x90];
};
static_assert(sizeof(DepthStencilEntry3333FE0) == 0x98, "DepthStencilEntry3333FE0 size");

struct Function15689c0Arg
{
    std::uint8_t unk00[0x1C];
    std::uint8_t unk1C;
};

// The shader's dirty-bit words and the render state the two compared functions read and write.
// g_shaderDirtyFlags, g_shaderDirtyFlags2, g_shaderState*, g_shaderPtr*, g_renderTargetTable,
// g_depthStencilEntries, g_shaderState3331F72: GUESS(low); globals at the addresses the listing reads.
extern std::uint32_t g_shaderDirtyFlags;
extern std::uint32_t g_shaderDirtyFlags2;
extern std::uint32_t g_shaderState20CFCA0;
extern std::uint32_t g_shaderState20CFCA4;
extern std::uint32_t g_shaderState20CFC88;
extern std::uint32_t g_shaderState20CFC8C;
extern std::uint32_t g_shaderState20CFC90;
extern std::uint32_t g_shaderState20CFC94;
extern std::uint32_t g_shaderState20D9140;
extern std::uint32_t g_shaderState20CFCB0;
extern std::uint8_t g_shaderState20CFCB4;
extern void* g_shaderPtr20CFD50;
extern void* g_shaderPtr20CFD58;
extern void* g_shaderPtr20CFD60;
extern void* g_shaderPtr20CFD70;
extern RenderTargetTable3335600 g_renderTargetTable;
extern DepthStencilEntry3333FE0 g_depthStencilEntries[];
extern std::uint8_t g_shaderState3331F72;

// ShaderPartnerManager: GUESS(low); the image calls the function at 0x1562800 with the global pointer as this
class ShaderPartnerManager
{
public:
    void Function1562800(void* a_arg, void* a_first, void* a_second);
};
extern ShaderPartnerManager* g_shaderPartnerManager;

class BSShader : public NiRefObject
{
public:
    std::uint8_t unknown10[0x18];  // 10
    std::uint8_t unknown28[0x30];  // 28
    std::uint8_t unknown58[0x38];  // 58
};
static_assert(sizeof(BSShader) == 0x90, "BSShader size");

class BSUtilityShader : public BSShader
{
public:
    virtual void RestoreMaterial(const BSShaderMaterial* a_material);  // compared: 0x15673e0
    void Function1566500(std::uint32_t a_technique);
    bool Function15666e0(void* a_arg);
    void Function15689c0(const Function15689c0Arg* a_arg) const;
    void Function1579240();

    // TODO members: replace part of the padding with the members the bodies read,
    // keeping every offset and the size check true. unknown94 is not read by any compared body.
    std::uint32_t unknown90;  // 90
    std::uint32_t unknown94;  // 94
};
static_assert(sizeof(BSUtilityShader) == 0x98, "BSUtilityShader size");
