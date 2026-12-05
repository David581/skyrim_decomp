// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSPSysLODModifier, NiPSysModifier, NiParticleSystem, BSShaderProperty, BSFadeNode: EXE_RTTI
// target, shaderProperty, fadeNode, flags, unk180, unk184, unk188: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPSysLODModifier::Function157e280, TestBit, kFadeDisabledBit, SetEmitScale, incoming, viewDistance, startDistance, endDistance, endEmitScale, endSizeScale, gap00, gap08, gap64, gapF8, gap148, gap130, word, bit: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422
// Resemblance: TestBit resemble the sibling bodies cited on the Sibling source lines (CC0-1.0); those files were not opened, and the helpers were written from the pinned image listing.
#pragma once

#include <cstddef>
#include <cstdint>

inline bool TestBit(std::uint32_t word, std::uint32_t bit)
{
    return ((word >> bit) & 1) != 0;
}

class BSFadeNode
{
public:
    static constexpr std::uint32_t kFadeDisabledBit = 15;

    std::uint8_t gap00[0xF4];
    // F4
    std::uint32_t flags;
    std::uint8_t gapF8[0x4C];
    // 144: distance to the viewer used for fading
    float viewDistance;
    std::uint8_t gap148[0x10];
};
static_assert(0x144 == offsetof(BSFadeNode, viewDistance), "view distance field");

class BSShaderProperty
{
public:
    std::uint8_t gap00[0x60];
    // 60
    BSFadeNode* fadeNode;
};

class NiParticleSystem
{
public:
    // Keeps the outgoing emission scale beside the new one.
    void SetEmitScale(float incoming)
    {
        unk184 = unk180;
        unk180 = incoming;
    }

    std::uint8_t gap00[0x128];
    // 128
    BSShaderProperty* shaderProperty;
    std::uint8_t gap130[0x50];
    // 180: emission scale, its previous value, and the particle size scale
    float unk180;
    float unk184;
    float unk188;
};
static_assert(0x180 == offsetof(NiParticleSystem, unk180), "scale fields");

class NiPSysModifier
{
public:
    std::uint8_t gap00[0x20];
    // 20
    NiParticleSystem* target;
    std::uint8_t gap28[0x8];
};

class BSPSysLODModifier : public NiPSysModifier
{
public:
    // Scales the system's emission and particle size between the start and end distances.
    bool Function157e280();

    // 30
    float startDistance;
    // 34
    float endDistance;
    // 38
    float endEmitScale;
    // 3C
    float endSizeScale;
};
static_assert(0x30 == offsetof(BSPSysLODModifier, startDistance), "distance band");
