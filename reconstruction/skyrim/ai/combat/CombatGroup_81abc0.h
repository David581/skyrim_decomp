// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: CombatGroup::BuildTargetLastSeenLocationArray is adapted from the cited sibling body and corrected to the pinned image listing, which also asks for the place of a target that is no longer seen; names are labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: CombatGroup::BuildTargetLastSeenLocationArray in the .cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141020000_8_f4_mbstarray.cpp:167
// CombatGroup, CombatTarget, targetHandle, groupID, groupIndex, targets, detectLevel, stealthPoints, lastKnownLoc, searchLoc, lastKnownTimeStamp, attackedMember, attackerCount, flags, unk0C, unk28, unk40, unk70, unk88, unk8C, unk94, unk98, unk9C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); AITimeStamp is a plain number here
// BGSWorldLocation, pos, cellOrWorldSpace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BuildTargetLastSeenLocationArray, arLastSeenLocationArray, afMaxTime: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// unkA8, g_clock324430c: GUESS(low); merged units give the time several names
// Actor, ActorHandle, ActorPointer18ff80, BSTArray, NiPoint3, TESForm: from the included header and those it includes, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../skyrim_shared/refs/HandleManager18ff80_18ff80.h"

// A place and the cell or world it lies in.
struct BGSWorldLocation
{
    NiPoint3 pos;               // 00
    TESForm* cellOrWorldSpace;  // 10
};
static_assert(sizeof(BGSWorldLocation) == 0x18, "BGSWorldLocation size");

// What a group knows about one of its enemies.
class CombatTarget
{
public:
    ActorHandle      targetHandle;        // 00
    std::int32_t     detectLevel;         // 04
    float            stealthPoints;       // 08
    float            unk0C;               // 0C
    BGSWorldLocation lastKnownLoc;        // 10
    BGSWorldLocation unk28;               // 28
    BGSWorldLocation unk40;               // 40; where the enemy was last seen
    BGSWorldLocation searchLoc;           // 58
    BGSWorldLocation unk70;               // 70
    float            unk88;               // 88; when the enemy was last seen
    float            unk8C;               // 8C
    float            lastKnownTimeStamp;  // 90
    float            unk94;               // 94
    float            unk98;               // 98
    float            unk9C;               // 9C
    ActorHandle      attackedMember;      // A0
    std::uint16_t    attackerCount;       // A4
    std::uint16_t    flags;               // A6
};
static_assert(offsetof(CombatTarget, unk40) == 0x40, "CombatTarget::unk40 offset");
static_assert(offsetof(CombatTarget, unk88) == 0x88, "CombatTarget::unk88 offset");
static_assert(sizeof(CombatTarget) == 0xA8, "CombatTarget size");

// Actors that fight side by side. Partial view: the members after the targets are left out.
class CombatGroup
{
public:
    void BuildTargetLastSeenLocationArray(BSTArray<NiPoint3>& arLastSeenLocationArray, float afMaxTime) const;  // compared: 0x81abc0

    std::uint32_t          groupID;     // 00
    std::uint32_t          groupIndex;  // 04
    BSTArray<CombatTarget> targets;     // 08
};
static_assert(offsetof(CombatGroup, targets) == 0x08, "CombatGroup::targets offset");

extern float g_clock324430c;  // data at 0x324430c
