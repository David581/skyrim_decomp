// Source exposure: mixed (the public Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1427c0000_f_f4.cpp:169
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400bbcf0.cpp:119 resembles ScopedMemoryContext::ScopedMemoryContext (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141d21b90.cpp:60 resembles ScopedMemoryContext::~ScopedMemoryContext (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142820e60.cpp:305 resembles NiAlphaProperty::GetAlphaTesting (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140680000_f_o2.cpp:652 resembles BSShaderProperty::HasFlag (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: the compared body, from the first sibling source above. The origin check also reports ScopedMemoryContext::ScopedMemoryContext as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400bbcf0.cpp:119 (CC0-1.0), ScopedMemoryContext::~ScopedMemoryContext as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141d21b90.cpp:60 (CC0-1.0), NiAlphaProperty::GetAlphaTesting as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiAlphaProperty.cpp:11 (MIT), NiAlphaProperty::GetAlphaTesting as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142820e60.cpp:305 (CC0-1.0), BSShaderProperty::HasFlag as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140680000_f_o2.cpp:652 (CC0-1.0); those files were not opened while drafting and nothing was adapted from them.
// BSLightingShaderProperty: EXE_RTTI
// BSLightingShaderProperty::GetRenderDepthPass: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSRenderPass, BSShader, BSShaderProperty, BSGeometry, BSLight, BSShader::MakeRenderPass: CRASHLOGGER_PDB(59818@2026.10.24)
// flags, NiAlphaProperty, alphaFlags, GetAlphaTesting: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_geometry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// depthPass, alphaProperty, a_property, a_technique, a_numLights, a_lights: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// BSRenderPass::Set, ScopedMemoryContext, previous, g_utilityShader, g_memoryContext_tls_0x768, unk00, unk40, HasFlag, a_context, a_shader: GUESS(low)
// unk08, a_flag: GUESS(low); padding, and a parameter of HasFlag, not the CommonLib members of those names
// Partial declarations for this unit: only what the function reads.
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;

// Selects the memory context of the thread for a scope and restores the previous one.
class ScopedMemoryContext
{
public:
    explicit ScopedMemoryContext(std::uint32_t a_context) :
        previous(g_memoryContext_tls_0x768)
    {
        g_memoryContext_tls_0x768 = a_context;
    }

    ~ScopedMemoryContext() { g_memoryContext_tls_0x768 = previous; }

    std::uint32_t previous;
};

class BSLight;
class BSShader;
class BSShaderProperty;

class NiAlphaProperty
{
public:
    bool GetAlphaTesting() const { return ((alphaFlags >> 9) & 1) != 0; }

    std::uint8_t  unk00[0x30];  // 00
    std::uint16_t alphaFlags;   // 30
};
static_assert(offsetof(NiAlphaProperty, alphaFlags) == 0x30, "NiAlphaProperty::alphaFlags offset");

class BSGeometry
{
public:
    std::uint8_t     unk00[0x120];   // 000
    NiAlphaProperty* alphaProperty;  // 120
};
static_assert(offsetof(BSGeometry, alphaProperty) == 0x120, "BSGeometry::alphaProperty offset");

struct BSRenderPass
{
    void Set(BSShader* a_shader, BSShaderProperty* a_property, BSGeometry* a_geometry, std::uint32_t a_technique, std::uint8_t a_numLights, BSLight** a_lights);  // callee at 0x1555350
};

class BSShader
{
public:
    BSRenderPass* MakeRenderPass(BSShaderProperty* a_property, BSGeometry* a_geometry, std::uint32_t a_technique, std::uint8_t a_numLights, BSLight** a_lights);  // callee at 0x1555820
};

class BSShaderProperty
{
public:
    virtual ~BSShaderProperty();

    bool HasFlag(std::uint64_t a_flag) const { return (flags & a_flag) > 0; }

    std::uint8_t  unk08[0x30];  // 08
    std::uint64_t flags;        // 38
    std::uint8_t  unk40[0x48];  // 40
};
static_assert(offsetof(BSShaderProperty, flags) == 0x38, "BSShaderProperty::flags offset");
static_assert(sizeof(BSShaderProperty) == 0x88, "BSShaderProperty size");

class BSLightingShaderProperty : public BSShaderProperty
{
public:
    ~BSLightingShaderProperty() override;

    BSRenderPass* GetRenderDepthPass(BSGeometry* a_geometry);  // compared: 0x151c0e0

    std::uint8_t  unk88[0x60];  // 88
    BSRenderPass* depthPass;    // E8
};
static_assert(offsetof(BSLightingShaderProperty, depthPass) == 0xE8, "BSLightingShaderProperty::depthPass offset");

extern BSShader* g_utilityShader;  // 0x3698b60
