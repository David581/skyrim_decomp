// Source exposure: mixed (the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiOBBRoot: EXE_RTTI
// NiOBBRoot::TestCollision, NiOBBNode, Unk00..Unk02, TestNodes, node, stamp, peer, ownerData, otherData, ownerMotion, otherMotion, mode, flags, results, otherStamp, unknown08, unk18: GUESS(low)
// NiOBBRoot::ForwardToNode, NiOBBNode::Unk04: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>

// The bounding box tree under a root; slot 3 tests two trees against each peer.
class NiOBBNode
{
public:
    virtual ~NiOBBNode();
    virtual void Unk01();
    virtual void Unk02();
    virtual int TestNodes(NiOBBNode* peer, void* ownerData, void* otherData, void* ownerMotion, void* otherMotion, std::uint32_t mode, std::uint32_t flags, std::uint32_t stamp, std::uint32_t otherStamp, void* results);
    virtual int Unk04(void* ownerData, void* otherData, void* ownerMotion, void* otherMotion);
};

class NiOBBRoot
{
public:
    virtual ~NiOBBRoot();
    virtual void Unk01();
    // 0 when both roots are the same tree; otherwise the node tree's answer.
    virtual int TestCollision(NiOBBRoot* peer, void* ownerData, void* otherData, void* ownerMotion, void* otherMotion, std::uint32_t mode, std::uint32_t flags, void* results);

    int ForwardToNode(void* ownerData, void* otherData, void* ownerMotion, void* otherMotion);

    // 08
    std::uint64_t unknown08;
    // 10
    NiOBBNode* node;
    // 18
    std::uint8_t unk18[0x44];
    // 5C
    std::uint32_t stamp;
};
static_assert(0x60 == sizeof(NiOBBRoot), "the stamp ends the root");
