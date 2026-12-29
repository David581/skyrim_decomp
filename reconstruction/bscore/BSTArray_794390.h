// Source exposure: mixed (sibling source; CrashLogger PDB names; the pinned image listing; through the included header: sibling game-code names and bodies, 2013 map names, type information of the image, community headers).
// Code origin: adapted; the element from the cited sibling, the array from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f20000_6_o2.cpp:128 (the copy of this array)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f20000_4_f5.cpp:14 (the element)
// BSTArray, BSTArrayHeapAllocator, BSScrapArrayAllocator, CopyTo, ConstructItems: from BSTArray_ce0a20.h, labelled there
// iPriority, iTieBreaker, Location, MovementDirection, ActorID, ActorRadius, MovementSpeed: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IMovementAvoidanceManager, AvoidanceData: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiPoint3: from gamebryo/nimain/NiPoint3_2dfa60.h, labelled there
// The sibling keeps iPriority and iTieBreaker in a small type of their own.
// a_start, a_count: from BSTArray_ce0a20.h, labelled there
#pragma once

#include <cstdint>

#include "bscore/BSTArray_ce0a20.h"
#include "gamebryo/nimain/NiPoint3_2dfa60.h"

// Decides how actors walk around each other. Partial view: only the type of its records. The merged headers with this
// class or a type AvoidanceData know no members of the record.
class IMovementAvoidanceManager
{
public:
    // One actor that others walk around.
    struct AvoidanceData
    {
        NiPoint3      Location;           // 00
        NiPoint3      MovementDirection;  // 0C
        std::uint32_t iPriority;          // 18, who gives way; the tie breaker decides between equals
        std::uint32_t iTieBreaker;        // 1C
        std::uint32_t ActorID;            // 20
        float         ActorRadius;        // 24
        float         MovementSpeed;      // 28
    };
};
static_assert(sizeof(IMovementAvoidanceManager::AvoidanceData) == 0x2C, "the step between two elements");

template <>
void BSTArray<IMovementAvoidanceManager::AvoidanceData, BSTArrayHeapAllocator>::ConstructItems(std::uint32_t a_start, std::uint32_t a_count);  // noinline: own body at 0x794bf0, called there by the target
