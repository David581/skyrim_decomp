// Source exposure: mixed (sibling source; the pinned image listing; the sources of the included headers, named there).
// Code origin: adapted from the cited sibling body, with the offsets of the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141000000_a_o2.cpp:32 CombatCoverSearchData::CheckSecondaryThreatDistance
// CombatCoverSearchData_14100a060::CheckSecondaryThreatDistance, CombatCoverSearchData_14100a060::SecondaryThreatLocations, CombatCoverSearchData_14100a060::arLocation, CombatCoverSearchData_14100a060::afDistance: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the class with the address suffix of the cited file; that this is the same function is a guess from its body
// CombatCoverSearchData_813c70, searchedActor, unk04, unk08, unk0C, unk10, unk11, unk14, unk18, unk1C, unk28, unk34: GUESS(low) STANDIN; the members as in the merged CombatCoverSearchData_813d70.h
// NiPoint3, SqrLength: from gamebryo/nimain/NiPoint3_2dfa60.h, labelled there
// BSTArray: from bscore/BSTArray_ce0980.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/BSTArray_ce0980.h"
#include "../../../gamebryo/nimain/NiPoint3_2dfa60.h"

// The state of one search for cover. Declared again because the point of the merged CombatCoverSearchData_813d70.h has no operators.
class CombatCoverSearchData_813c70
{
public:
    // Whether a place keeps a distance from every secondary threat.
    bool CheckSecondaryThreatDistance(const NiPoint3& arLocation, float afDistance) const;  // compared: 0x813c70

    std::uint32_t      searchedActor;             // 00
    std::uint32_t      unk04;                     // 04
    std::uint32_t      unk08;                     // 08
    std::uint32_t      unk0C;                     // 0C
    bool               unk10;                     // 10
    bool               unk11;                     // 11
    std::uint32_t      unk14;                     // 14
    std::uint32_t      unk18;                     // 18
    NiPoint3           unk1C;                     // 1C
    NiPoint3           unk28;                     // 28
    std::uint32_t      unk34;                     // 34
    BSTArray<NiPoint3> SecondaryThreatLocations;  // 38
};
static_assert(offsetof(CombatCoverSearchData_813c70, SecondaryThreatLocations) == 0x38, "SecondaryThreatLocations offset");
