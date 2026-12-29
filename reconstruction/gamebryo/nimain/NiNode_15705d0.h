// Source exposure: mixed (the public Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1428b0000_e_f2.cpp:334
// BSOrderedNode::BSOrderedNode: CRASHLOGGER_PDB(59818@2026.10.24) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSNiNode: EXE_RTTI
// BSOrderedNode, NiNode, RE::NiBound, NiPoint3, orderedBound, useStaticBound, center, radius, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Set, SetDefault, SetFixedBound: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a member of the NiAVObject base there
// g_niPointZero, kFixedBoundFlag, unk08, unkF8, a_childCapacity, a_bound, a_keepGrowing, a_center, a_radius, a_fixed: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiPoint3
{
public:
    float x;  // 0
    float y;  // 4
    float z;  // 8
};

extern const NiPoint3 g_niPointZero;  // 0x331c458

class NiBound
{
public:
    NiBound() { SetDefault(); }

    void Set(const NiPoint3& a_center, float a_radius)
    {
        center.x = a_center.x;
        center.y = a_center.y;
        center.z = a_center.z;
        radius = a_radius;
    }

    void SetDefault()
    {
        center.x = g_niPointZero.x;
        center.y = g_niPointZero.y;
        center.z = g_niPointZero.z;
        radius = 0.0f;
    }

    NiPoint3 center;  // 00
    float    radius;  // 0C
};
static_assert(sizeof(NiBound) == 0x10, "NiBound size");

class NiNode
{
public:
    virtual ~NiNode();

    // Marks the world bound as one the scene update must leave alone.
    void SetFixedBound(bool a_fixed)
    {
        if (a_fixed) {
            flags |= kFixedBoundFlag;
        } else {
            flags &= ~kFixedBoundFlag;
        }
    }

    static const std::uint32_t kFixedBoundFlag = 0x2000;

    std::uint8_t  unk08[0xEC];  // 008
    std::uint32_t flags;        // 0F4
    std::uint8_t  unkF8[0x30];  // 0F8
};
static_assert(offsetof(NiNode, flags) == 0xF4, "NiNode::flags offset");
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

class BSNiNode : public NiNode
{
public:
    BSNiNode(std::uint16_t a_childCapacity, bool a_keepGrowing);  // callee at 0x1005070
    ~BSNiNode() override;
};

class BSOrderedNode : public BSNiNode
{
public:
    BSOrderedNode(std::uint16_t a_childCapacity, const NiBound* a_bound);  // compared: 0x15705d0
    ~BSOrderedNode() override;

    NiBound orderedBound;    // 128
    bool    useStaticBound;  // 138
};
static_assert(offsetof(BSOrderedNode, useStaticBound) == 0x138, "BSOrderedNode::useStaticBound offset");
static_assert(sizeof(BSOrderedNode) == 0x140, "BSOrderedNode size");
