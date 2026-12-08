// Source exposure: binary-analysis (a local listing of the contributor's own copy of the pinned image).
// Code origin: original reconstruction from binary analysis by Taylor Turner, assisted by claude-sonnet-5-5; class and member names come from CommonLibSSE-NG (MIT), and no external implementation body or layout is copied.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSkillPerkTreeNode, BGSSkillPerkTreeNode::~BGSSkillPerkTreeNode, index, children, parents, perk, perkGridX, perkGridY, associatedSkill, horizontalPosition, verticalPosition, unk0C, unk48, unk54, ActorValueInfo, BGSPerk: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayAllocator, BSTArraySize, BSTArray: GUESS(low); the two halves of an array header, named after their callees
#pragma once

#include <cstdint>

class ActorValueInfo;
class BGSPerk;

class BSTArrayAllocator {
public:
    BSTArrayAllocator();   // callee 0xce0cb0
    ~BSTArrayAllocator();  // callee 0xce0f30
    void Deallocate();     // callee 0xce0ed0

    void* data;
    std::uint64_t capacity;
};

class BSTArraySize {
public:
    BSTArraySize();   // callee 0xce0970
    ~BSTArraySize();  // callee 0xce0ca0

    std::uint32_t size;
    std::uint32_t unk04;
};

class BSTArray : public BSTArrayAllocator, public BSTArraySize {
public:
    ~BSTArray() {
        if (data) {
            Deallocate();
            size = 0;
        }
    }
};
static_assert(sizeof(BSTArray) == 0x18, "BSTArray size");

class BGSSkillPerkTreeNode {
public:
    BGSSkillPerkTreeNode();
    BGSSkillPerkTreeNode(std::int32_t a_index, ActorValueInfo* a_avInfo);  // compared: 0x446920
    virtual ~BGSSkillPerkTreeNode();  // compared: 0x446e50 (scalar deleting destructor)

    std::uint32_t index;             // 08
    std::uint32_t unk0C;             // 0C
    BSTArray children;               // 10
    BSTArray parents;                // 28
    BGSPerk* perk;                   // 40
    std::uint32_t unk48;             // 48
    std::uint32_t perkGridX;         // 4C
    std::uint32_t perkGridY;         // 50
    std::uint32_t unk54;             // 54
    ActorValueInfo* associatedSkill; // 58
    float horizontalPosition;        // 60
    float verticalPosition;          // 64
};
static_assert(sizeof(BGSSkillPerkTreeNode) == 0x68, "BGSSkillPerkTreeNode size");
