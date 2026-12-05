// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BShkbAnimationGraph, hkbCharacter: EXE_RTTI
// characterInstance, boneNodes: CRASHLOGGER_PDB(59818@2026.10.24)
// BShkbAnimationGraph::Functionbcbf20, hkbCharacter::Functionad7d00, CharacterBonesbcbf20, CharacterBonesbcbf20::Functionbdfa20, BoneNodeArraybcbf20, unk00, unk08, unk10, a_nodes, a_boneCount: GUESS(low)
#pragma once

#include <cstdint>

struct BoneNodeArraybcbf20
{
    void*         unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
};
static_assert(0x18 == sizeof(BoneNodeArraybcbf20), "the bone node list is a three word array header");

class CharacterBonesbcbf20
{
public:
    void Functionbdfa20(BoneNodeArraybcbf20& a_nodes, std::uint32_t a_boneCount);
};

class hkbCharacter
{
public:
    CharacterBonesbcbf20* Functionad7d00();

    std::uint8_t unk00[0xA0];
};

class BShkbAnimationGraph
{
public:
    // Passes a bone count to the character's bone data together with the graph's bone node list.
    std::uint16_t Functionbcbf20(std::uint16_t a_boneCount);  // compared: 0xbcbf20

    std::uint8_t        unk00[0xC0];
    // C0
    hkbCharacter        characterInstance;
    // 160
    BoneNodeArraybcbf20 boneNodes;
};
