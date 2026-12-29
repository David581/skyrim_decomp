// Source exposure: mixed (the public Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142870000_c_f2.cpp:53
// BSSkyShaderProperty, BSShaderProperty: EXE_RTTI
// BSSkyShaderProperty::GetRenderPasses, BSShaderProperty::RenderPassArray, RenderPassArray::Clear, BSShaderAccumulator: CRASHLOGGER_PDB(59818@2026.10.24)
// AppendNew, BSRenderPass, BSShader, BSGeometry, BSLight: CRASHLOGGER_PDB(59818@2026.10.24)
// blend, baseTexture, blendTexture, useDefaultTexture, skyObject, group: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiSourceTexture: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// lastRenderPassState, head, a_geometry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_shader, a_property, a_technique, a_numLights, a_light0, a_light1, a_light2, a_light3: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); AppendNew is called EmplacePass there
// unk00, unk38, unk88, unkA8, unkBC, unkBF, g_skyShader, g_defaultSkyTexture, IsModeBetween, a_mode, a_first, a_last: GUESS(low)
// a_renderMode, a_accumulator: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// renderPasses: GUESS(low); the Fallout 4 decompilation has it as a member of its flat BSSkyShaderProperty, CommonLibSSE-NG calls it renderPassList
// unk08, unk48: GUESS(low); padding here, not the CommonLib members of those names
// Partial declarations for this unit: only what the function reads.
#pragma once

#include <cstddef>
#include <cstdint>

class BSGeometry;
class BSLight;
class BSShader;
class BSShaderAccumulator;
class NiSourceTexture;

struct BSRenderPass
{
    std::uint8_t unk00[0x1C];  // 00
    std::uint8_t group;        // 1C
};
static_assert(offsetof(BSRenderPass, group) == 0x1C, "BSRenderPass::group offset");

class BSShaderProperty
{
public:
    struct RenderPassArray
    {
        void          Clear();  // callee at 0x14e77f0
        BSRenderPass* AppendNew(BSShader* a_shader, BSShaderProperty* a_property, BSGeometry* a_geometry, std::uint32_t a_technique, std::uint8_t a_numLights, BSLight* a_light0, BSLight* a_light1, BSLight* a_light2, BSLight* a_light3);  // callee at 0x14e78e0

        BSRenderPass* head;  // 00
    };

    virtual ~BSShaderProperty();

    std::uint8_t    unk08[0x2C];          // 08
    std::int32_t    lastRenderPassState;  // 34
    std::uint64_t   unk38;                // 38
    RenderPassArray renderPasses;         // 40
    std::uint8_t    unk48[0x40];          // 48
};
static_assert(offsetof(BSShaderProperty, renderPasses) == 0x40, "BSShaderProperty::renderPasses offset");
static_assert(sizeof(BSShaderProperty) == 0x88, "BSShaderProperty size");

class BSSkyShaderProperty : public BSShaderProperty
{
public:
    ~BSSkyShaderProperty() override;

    RenderPassArray* GetRenderPasses(BSGeometry* a_geometry, std::uint32_t a_renderMode, BSShaderAccumulator* a_accumulator);  // compared: 0x1553550

    std::uint8_t     unk88[0x10];        // 88
    NiSourceTexture* baseTexture;        // 98
    NiSourceTexture* blendTexture;       // A0
    std::uint8_t     unkA8[0x10];        // A8
    float            blend;              // B8
    std::uint16_t    unkBC;              // BC
    bool             useDefaultTexture;  // BE
    std::uint8_t     unkBF;              // BF
    std::int32_t     skyObject;          // C0
};
static_assert(offsetof(BSSkyShaderProperty, blend) == 0xB8, "BSSkyShaderProperty::blend offset");
static_assert(sizeof(BSSkyShaderProperty) == 0xC8, "BSSkyShaderProperty size");

inline bool IsModeBetween(std::uint32_t a_mode, std::uint32_t a_first, std::uint32_t a_last)
{
    return a_mode >= a_first && a_mode <= a_last;
}

extern BSShader*        g_skyShader;          // 0x34364f0
extern NiSourceTexture* g_defaultSkyTexture;  // 0x3336440
