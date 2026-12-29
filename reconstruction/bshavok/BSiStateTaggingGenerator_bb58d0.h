// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSiStateTaggingGenerator: EXE_RTTI
// unk08, unk38, kUserDataFlag, unk48, unk50, unk58, unk5C: GUESS(low) STANDIN; the node is a partial view
// hkbNode: EXE_RTTI
// userData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

class hkbNode
{
public:
    // Copies the node base; defined elsewhere.
    hkbNode(const hkbNode& a_rhs);  // callee at 0xadbd30
    virtual ~hkbNode();             // 00

    std::uint8_t  unk08[0x28];  // 08
    std::uint64_t userData;     // 30
    std::uint8_t  unk38[0x10];  // 38
};
static_assert(offsetof(hkbNode, userData) == 0x30, "hkbNode::userData offset");
static_assert(sizeof(hkbNode) == 0x48, "hkbNode size");

constexpr std::uint64_t kUserDataFlag = 0x1;

class BSiStateTaggingGenerator : public hkbNode
{
public:
    BSiStateTaggingGenerator(const BSiStateTaggingGenerator& a_rhs);  // compared: 0xbb58d0

    std::uint8_t  unk48[0x8];  // 48
    std::uint64_t unk50;       // 50
    std::uint32_t unk58;       // 58
    std::uint32_t unk5C;       // 5C
};
static_assert(offsetof(BSiStateTaggingGenerator, unk50) == 0x50, "BSiStateTaggingGenerator::unk50 offset");
static_assert(sizeof(BSiStateTaggingGenerator) == 0x60, "BSiStateTaggingGenerator size");
