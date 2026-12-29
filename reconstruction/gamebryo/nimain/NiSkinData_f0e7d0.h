// Source exposure: mixed (community declarations; the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: adapted from the Fallout 4 sibling body of NiSkinData::ComputeBoneBounds; offsets from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObject, NiSkinData, BoneData, BoneVertData, NiTransform, NiMatrix3, NiSkinPartition, skinPartition, rootParentToSkin, boneData, boneVertData, verts, bones, rotate, translate, scale, entry, skinToBone, bound, vert, weight: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiSkinData::ComputeBoneBounds: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// UpdateBound, a_vertices, a_point, a_result, a_bound, a_transform, points, vertCount, i, j: GUESS(low)
// NiRefObject: from gamebryo/nimain/NiPointer.h, labelled there
// BSScrapArray: from bscore/BSScrapArray.h, labelled there
// NiBound, NiPoint3: from gamebryo/nimain/NiBound_efe640.h and NiPoint3_f274e0.h, labelled there
// Adapted bodies: NiMatrix3::operator*, from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiMatrix3.cpp:187 (MIT); NiSkinData::ComputeBoneBounds, adapted from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bc0000_d_o2_mbsscraparray-bstarray-nipoint3copy.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bc0000_d_o2_mbsscraparray-bstarray-nipoint3copy.cpp:124
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:914 resembles NiMatrix3::operator* (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408c0000_4_f2_mnipoint3copy-nipoint3ops-nipoint3.cpp:21 resembles NiMatrix3::operator* (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSScrapArray.h"
#include "gamebryo/nimain/NiBound_efe640.h"
#include "gamebryo/nimain/NiPointer.h"

struct NiMatrix3
{
    NiPoint3 operator*(const NiPoint3& a_point) const
    {
        return NiPoint3(
            entry[0][0] * a_point.x + entry[0][1] * a_point.y + entry[0][2] * a_point.z,
            entry[1][0] * a_point.x + entry[1][1] * a_point.y + entry[1][2] * a_point.z,
            entry[2][0] * a_point.x + entry[2][1] * a_point.y + entry[2][2] * a_point.z);
    }

    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");

struct NiTransform
{
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

class NiObject : public NiRefObject
{
};

class NiSkinPartition;

class NiSkinData : public NiObject
{
public:
    struct BoneVertData
    {
        std::uint16_t vert;    // 00
        float         weight;  // 04
    };

    struct BoneData
    {
        NiTransform   skinToBone;    // 00
        NiBound       bound;         // 34
        BoneVertData* boneVertData;  // 48
        std::uint16_t verts;         // 50
    };

    // Fits the bound of every bone around its vertices, in the space of the bone.
    void ComputeBoneBounds(const NiPoint3* a_vertices);  // compared: 0xf0e7d0

    NiPointer<NiSkinPartition> skinPartition;     // 10
    NiTransform                rootParentToSkin;  // 18
    BoneData*                  boneData;          // 50
    std::uint32_t              bones;             // 58
};
static_assert(sizeof(NiSkinData::BoneData) == 0x58, "NiSkinData::BoneData size");
static_assert(offsetof(NiSkinData, rootParentToSkin) == 0x18, "NiSkinData::rootParentToSkin offset");
static_assert(offsetof(NiSkinData, boneData) == 0x50, "NiSkinData::boneData offset");
