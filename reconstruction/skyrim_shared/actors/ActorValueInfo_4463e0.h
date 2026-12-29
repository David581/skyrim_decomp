// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; sibling symbol names through MemoryManager.h).
// Code origin: written from the pinned image listing, after the merged twin 0x499ac0 (reconstruction/skyrim/ai/TESPackage_499ac0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorValueInfo_4463e0: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged ActorValueInfo plus the member function compared here
// ActorValueInfo_4463e0::sub_1403E42D0: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSSkillPerkTreeNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a view that takes its memory from the engine heap, which the merged declaration does not say
// ActorValueInfo_4463e0::perkTree: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// index, children, parents, perk, unk48, perkGridX, perkGridY, associatedSkill, horizontalPosition, verticalPosition, BGSPerk: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk54, a_index, a_avInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NodeArray, data, capacity, size, unk0C, unk14, unk00, unk120, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

class ActorValueInfo;
class BGSPerk;

class BGSSkillPerkTreeNode
{
public:
    // An engine array of nodes.
    struct NodeArray
    {
        BGSSkillPerkTreeNode** data;      // 00
        std::uint32_t          capacity;  // 08
        std::uint32_t          unk0C;     // 0C
        std::uint32_t          size;      // 10
        std::uint32_t          unk14;     // 14
    };

    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BGSSkillPerkTreeNode(std::int32_t a_index, ActorValueInfo* a_avInfo);  // callee at 0x446920
    virtual ~BGSSkillPerkTreeNode();

    std::uint32_t   index;               // 08
    std::uint32_t   unk0C;               // 0C
    NodeArray       children;            // 10
    NodeArray       parents;             // 28
    BGSPerk*        perk;                // 40
    std::uint32_t   unk48;               // 48
    std::uint32_t   perkGridX;           // 4C
    std::uint32_t   perkGridY;           // 50
    std::uint32_t   unk54;               // 54
    ActorValueInfo* associatedSkill;     // 58
    float           horizontalPosition;  // 60
    float           verticalPosition;    // 64
};
static_assert(sizeof(BGSSkillPerkTreeNode) == 0x68, "BGSSkillPerkTreeNode size");

class ActorValueInfo_4463e0
{
public:
    void sub_1403E42D0();

    std::uint8_t          unk00[0x118];  // 00
    BGSSkillPerkTreeNode* perkTree;      // 118
    std::uint8_t          unk120[0x8];   // 120
};
static_assert(offsetof(ActorValueInfo_4463e0, perkTree) == 0x118, "perk tree offset");
static_assert(sizeof(ActorValueInfo_4463e0) == 0x128, "ActorValueInfo size");
