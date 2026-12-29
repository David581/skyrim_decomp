// Source exposure: mixed (the pinned image listing; the executable's RTTI; community declarations; CrashLogger PDB names; the sources of the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// UpdateConstellationAnims: EXE_RTTI; an unnamed namespace holds it in the image
// ActorValueList, ActorValueList::GetActorValueInfo, TESCondition, TESCondition::IsTrue: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSSkillPerkTreeNode, index, children, parents, perk, BGSPerk, a_perk, perkConditions, IAnimationGraphManagerHolder, NotifyAnimationGraph, ActorValueInfo, perkTree, PlayerCharacter, GetLevel, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// Visit, Function69f920, PerkTree9812b0, PerkTree9812b0::Visit9812b0, PerkFinder9812b0, PerkFinder9812b0::PerkFinder9812b0, ScrapSet446b20, PerkTreeVisitor4469c0, Star983070, StarLine983070: GUESS(low)
// level, selectedSkill, result, visited, lines, kind, skill, perkIndex, a_star, a_visitor, a_perkIndex, a_index, a_event, a_subject, a_target, unk<offset>: GUESS(low)
// g_player3230778, g_event32589c8, g_event32589d0, g_event32589e0, g_event32589f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSTArray_3c39c0.h"

// The base of the player; the size is not known here.
class TESObjectREFR
{
};

class TESCondition
{
public:
    bool IsTrue(TESObjectREFR* a_subject, TESObjectREFR* a_target) const;  // callee at 0x4a6e20

    void* unk00;  // 00
};

// Partial view.
class BGSPerk
{
public:
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint8_t unk50;  // 50
    std::int8_t   level;           // 51; the lowest level at which it can be had
    std::uint16_t unk52;  // 52
    std::uint32_t unk54;  // 54
    TESCondition  perkConditions;  // 58
};
static_assert(offsetof(BGSPerk, level) == 0x51, "BGSPerk::level offset");
static_assert(offsetof(BGSPerk, perkConditions) == 0x58, "BGSPerk::perkConditions offset");

// One perk in the tree of a skill.
class BGSSkillPerkTreeNode
{
public:
    virtual ~BGSSkillPerkTreeNode();  // 00

    std::uint32_t                   index;     // 08
    BSTArray<BGSSkillPerkTreeNode*> children;  // 10
    BSTArray<BGSSkillPerkTreeNode*> parents;   // 28
    BGSPerk*                        perk;      // 40
};
static_assert(offsetof(BGSSkillPerkTreeNode, perk) == 0x40, "BGSSkillPerkTreeNode::perk offset");

// The set of perks that were seen; only its size and destructor are used.
class ScrapSet446b20
{
public:
    ~ScrapSet446b20();  // callee at 0x446b20

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
static_assert(sizeof(ScrapSet446b20) == 0x28, "ScrapSet446b20 size");

// The base of what walks over a perk tree.
class PerkTreeVisitor4469c0
{
public:
    PerkTreeVisitor4469c0();  // callee at 0x4469c0

    std::uint64_t  unk00;    // 00
    ScrapSet446b20 visited;  // 08
};
static_assert(sizeof(PerkTreeVisitor4469c0) == 0x30, "PerkTreeVisitor4469c0 size");

// Looks for the perk with a certain index.
class PerkFinder9812b0 : public PerkTreeVisitor4469c0
{
public:
    explicit PerkFinder9812b0(std::uint32_t a_perkIndex) : result(nullptr), perkIndex(a_perkIndex) {}

    BGSSkillPerkTreeNode* result;     // 30; the perk that was found
    std::uint32_t         perkIndex;  // 38
};

// The perks of one skill.
class PerkTree9812b0
{
public:
    void Visit9812b0(PerkFinder9812b0& a_visitor);  // callee at 0x9812b0
};

// What the game knows about a skill. Partial view.
struct ActorValueInfo
{
    std::uint64_t unk000;  // 000
    std::uint64_t unk008;  // 008
    std::uint64_t unk010;  // 010
    std::uint64_t unk018;  // 018
    std::uint64_t unk020;  // 020
    std::uint64_t unk028;  // 028
    std::uint64_t unk030;  // 030
    std::uint64_t unk038;  // 038
    std::uint64_t unk040;  // 040
    std::uint64_t unk048;  // 048
    std::uint64_t unk050;  // 050
    std::uint64_t unk058;  // 058
    std::uint64_t unk060;  // 060
    std::uint64_t unk068;  // 068
    std::uint64_t unk070;  // 070
    std::uint64_t unk078;  // 078
    std::uint64_t unk080;  // 080
    std::uint64_t unk088;  // 088
    std::uint64_t unk090;  // 090
    std::uint64_t unk098;  // 098
    std::uint64_t unk0A0;  // 0A0
    std::uint64_t unk0A8;  // 0A8
    std::uint64_t unk0B0;  // 0B0
    std::uint64_t unk0B8;  // 0B8
    std::uint64_t unk0C0;  // 0C0
    std::uint64_t unk0C8;  // 0C8
    std::uint64_t unk0D0;  // 0D0
    std::uint64_t unk0D8;  // 0D8
    std::uint64_t unk0E0;  // 0E0
    std::uint64_t unk0E8;  // 0E8
    std::uint64_t unk0F0;  // 0F0
    std::uint64_t unk0F8;  // 0F8
    std::uint64_t unk100;  // 100
    std::uint64_t unk108;  // 108
    std::uint64_t unk110;  // 110
    PerkTree9812b0* perkTree;       // 118
};
static_assert(offsetof(ActorValueInfo, perkTree) == 0x118, "ActorValueInfo::perkTree offset");

class ActorValueList
{
public:
    static ActorValueInfo* GetActorValueInfo(std::int32_t a_index);  // callee at 0x4432f0
};

class PlayerCharacter : public TESObjectREFR
{
public:
    std::uint8_t  Function69f920(BGSPerk* a_perk);  // callee at 0x69f920; whether the actor has a perk
    std::uint16_t GetLevel() const;                 // callee at 0x6797a0
};

// What animations can be started on.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();                           // 00
    virtual bool NotifyAnimationGraph(const BSFixedString& a_event);  // 01

    std::uint64_t unk08;  // 08
};

// A line between two stars.
class StarLine983070 : public IAnimationGraphManagerHolder
{
};

// A star of a constellation: one perk of one skill. Partial view.
class Star983070 : public IAnimationGraphManagerHolder
{
public:
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    BSTArray<StarLine983070*> lines;      // 28; one for each child of the perk
    std::uint32_t             kind;       // 40; guess: zero for a star of a perk
    std::int32_t              skill;      // 44
    std::uint32_t             perkIndex;  // 48
};
static_assert(offsetof(Star983070, lines) == 0x28, "Star983070::lines offset");
static_assert(offsetof(Star983070, perkIndex) == 0x48, "Star983070::perkIndex offset");

extern PlayerCharacter* g_player3230778;  // data at 0x3230778
extern BSFixedString    g_event32589c8;   // data at 0x32589c8
extern BSFixedString    g_event32589d0;   // data at 0x32589d0
extern BSFixedString    g_event32589e0;   // data at 0x32589e0
extern BSFixedString    g_event32589f0;   // data at 0x32589f0

// Starts the animations of the stars and lines after a change of the player's perks.
class UpdateConstellationAnims
{
public:
    virtual BSContainer::ForEachResult Visit(Star983070* const& a_star);  // 00; compared: 0x983070

    const ActorValueInfo* selectedSkill;  // 08
};
static_assert(offsetof(UpdateConstellationAnims, selectedSkill) == 0x8, "UpdateConstellationAnims::selectedSkill offset");
