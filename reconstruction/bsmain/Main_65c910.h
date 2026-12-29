// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation; CommonLibSSE names; CommonLibSSE-NG names; CrashLogger PDB names).
// Code origin: adapted from the Fallout 4 decompilation, with this game's layout and callees read from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d30000_c_o2.cpp:1157
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Main::IsRoomVisible, BSCompoundFrustum, ShadowSceneNode: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPortalGraphEntry::FindVisibility: CRASHLOGGER_PDB(59818@2026.10.24); the merged unit gamebryo/nimain/BSPortalGraphEntry_fd9900.h uses the same name
// Main, NiNode, NiRTTI, NiNode::GetRTTI, BSMultiBoundRoom, BSPortalSharedNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_multiBoundRoomRTTI, g_portalSharedNodeRTTI, g_shadowSceneNodes, unk000, unk18, portalGraphEntry, frontRoom, backRoom: GUESS(low)
// GetFrontRoom, GetBackRoom: GUESS(low); the Fallout 4 decompilation has these names on PortalSide
// BSPortal: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); partial view, only what this function reads
// BSPortalGraphEntry: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view, only what this function reads
// BSPortalSharedNode::lights, BSPortalSharedNode::portal: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// NiNode::_refCount, NiNode::name, NiNode::controllers, NiNode::extra, NiNode::extraDataSize, NiNode::parent, NiNode::parentIndex, NiNode::unk03C, NiNode::collisionObject, NiNode::local, NiNode::world, NiNode::previousWorld, NiNode::worldBound, NiNode::flags, NiNode::userData, NiNode::fadeAmount, NiNode::lastUpdatedFrameCounter, NiNode::flags02, NiNode::unk10A, NiNode::children: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiNode::lodMode: CRASHLOGGER_PDB(59818@2026.10.24)
// NiNode::unk110, NiNode::unk120, BSPortalSharedNode::lightCapacity, BSPortalSharedNode::unk134, BSPortalSharedNode::lightCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiRTTI;
class NiNode;

// The two rooms that a portal joins.
class BSPortal
{
public:
    NiNode* GetFrontRoom() const { return frontRoom; }
    NiNode* GetBackRoom() const { return backRoom; }

    std::uint8_t unk000[0x118];  // 000
    NiNode* frontRoom;           // 118
    NiNode* backRoom;            // 120
};
static_assert(offsetof(BSPortal, frontRoom) == 0x118, "BSPortal::frontRoom offset");

class NiNode
{
public:
    virtual ~NiNode();                     // 00
    virtual void Unk_01();                 // 01
    virtual const NiRTTI* GetRTTI() const;  // 02

    std::uint32_t _refCount;                // 008
    const char* name;                       // 010
    void* controllers;                      // 018
    void* extra;                            // 020
    std::uint32_t extraDataSize;            // 028
    NiNode* parent;                         // 030
    std::uint32_t parentIndex;              // 038
    std::uint32_t unk03C;                   // 03C
    void* collisionObject;                  // 040
    float local[13];                        // 048
    float world[13];                        // 07C
    float previousWorld[13];                // 0B0
    float worldBound[4];                    // 0E4
    std::uint32_t flags;                    // 0F4
    void* userData;                         // 0F8
    float fadeAmount;                       // 100
    std::uint32_t lastUpdatedFrameCounter;  // 104
    std::uint8_t lodMode;                   // 108
    std::uint8_t flags02;                   // 109
    std::uint16_t unk10A;                   // 10A
    std::uint64_t unk110;                   // 110
    NiNode** children;                      // 118
    std::uint64_t unk120;                   // 120
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

// The node of a portal that two rooms share.
class BSPortalSharedNode : public NiNode
{
public:
    void* lights;                 // 128
    std::uint32_t lightCapacity;  // 130
    std::uint32_t unk134;         // 134
    std::uint32_t lightCount;     // 138
    BSPortal* portal;             // 140
};
static_assert(offsetof(BSPortalSharedNode, portal) == 0x140, "BSPortalSharedNode::portal offset");

class BSCompoundFrustum;

class BSPortalGraphEntry
{
public:
    BSCompoundFrustum* FindVisibility(NiNode* a_node) const;  // compared callee: 0xfd9900
};

class ShadowSceneNode
{
public:
    std::uint8_t unk00000[0x30190];        // 00000
    BSPortalGraphEntry* portalGraphEntry;  // 30190
};
static_assert(offsetof(ShadowSceneNode, portalGraphEntry) == 0x30190, "ShadowSceneNode::portalGraphEntry offset");

extern const NiRTTI g_multiBoundRoomRTTI;     // 0x3327818
extern const NiRTTI g_portalSharedNodeRTTI;   // 0x332e278
extern ShadowSceneNode** g_shadowSceneNodes;  // 0x34362a0

class Main
{
public:
    bool IsRoomVisible(NiNode* a_room);  // compared: 0x65c910
};
