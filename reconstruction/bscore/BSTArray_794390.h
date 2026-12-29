// Source exposure: mixed (sibling source; CrashLogger PDB names; the pinned image listing; through the included header: sibling game-code names and bodies, 2013 map names, type information of the image, community headers).
// Code origin: adapted; the element from the cited sibling, the array from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f20000_6_o2.cpp:128 (the copy of this array)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f20000_4_f5.cpp:14 (the element and its priority)
// Adapted bodies: the copy constructor and operator= of MovementAvoidancePriority, from the cited f4blk_140f20000_4_f5.cpp (CC0-1.0)
// BSTArray, BSTArrayHeapAllocator, BSScrapArrayAllocator, CopyTo, ConstructItems: from BSTArray_ce0a20.h, labelled there
// MovementAvoidancePriority: CRASHLOGGER_PDB(59818@2026.10.24)
// iPriority, iTieBreaker, Location, MovementDirection, Priority, ActorID, ActorRadius, MovementSpeed: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IMovementAvoidanceManager, AvoidanceData: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiPoint3: from gamebryo/nimain/NiPoint3_2dfa60.h, labelled there
// a_other, kNoPriority: GUESS(low)
// a_start, a_count: from BSTArray_ce0a20.h, labelled there
#pragma once

#include <cstdint>

#include "bscore/BSTArray_ce0a20.h"
#include "gamebryo/nimain/NiPoint3_2dfa60.h"

// Which of two actors gives way: the number, then the tie breaker.
struct MovementAvoidancePriority
{
    static constexpr std::uint32_t kNoPriority = 0xFFFFFFFF;

    // No priority and no tie breaker yet; the merged unmapped/wrappers/FreeFunction_794bf0.h shows the two values.
    MovementAvoidancePriority() : iPriority(kNoPriority), iTieBreaker(0) {}
    MovementAvoidancePriority(const MovementAvoidancePriority& a_other) : iPriority(a_other.iPriority), iTieBreaker(a_other.iTieBreaker) {}

    // Copies the members one by one.
    MovementAvoidancePriority& operator=(const MovementAvoidancePriority& a_other)
    {
        iPriority = a_other.iPriority;
        iTieBreaker = a_other.iTieBreaker;
        return *this;
    }

    std::uint32_t iPriority;    // 00
    std::uint32_t iTieBreaker;  // 04
};

// Decides how actors walk around each other. Partial view: only the type of its records. The merged headers with this
// class or a type AvoidanceData know no members of the record.
class IMovementAvoidanceManager
{
public:
    // One actor that others walk around.
    struct AvoidanceData
    {
        NiPoint3                  Location;           // 00
        NiPoint3                  MovementDirection;  // 0C
        MovementAvoidancePriority Priority;           // 18
        std::uint32_t             ActorID;            // 20
        float                     ActorRadius;        // 24
        float                     MovementSpeed;      // 28
    };
};
static_assert(sizeof(IMovementAvoidanceManager::AvoidanceData) == 0x2C, "the step between two elements");

template <>
void BSTArray<IMovementAvoidanceManager::AvoidanceData, BSTArrayHeapAllocator>::ConstructItems(std::uint32_t a_start, std::uint32_t a_count);  // noinline: own body at 0x794bf0, called there by the target
