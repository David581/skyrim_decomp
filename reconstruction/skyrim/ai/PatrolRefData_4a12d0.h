// Source exposure: mixed (the pinned image listing; project units).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// PatrolRefData: CRASHLOGGER_PDB(59818@2026.10.24)
// PatrolData, IsDifferent, startDelay, PatrolData::unk00 to unk1C, PatrolRefData::unk04: GUESS(low)
// PatrolData members: eight 32-bit words, the layout the merged unit reconstruction/skyrim/ai/TESPatrolPackageData.h uses; their meaning is unknown
#pragma once

#include <cstddef>
#include <cstdint>

class PatrolData
{
public:
    // True when the two patrol data blocks differ.
    bool IsDifferent(const PatrolData* a_other) const;

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
};
static_assert(sizeof(PatrolData) == 0x20, "PatrolData size");

class PatrolRefData
{
public:
    // True when either the patrol data or the leading value differs.
    bool IsDifferent(const PatrolRefData* a_other) const;

    float         startDelay;  // 00
    std::uint32_t unk04;       // 04
    PatrolData    data;        // 08
};
static_assert(offsetof(PatrolRefData, data) == 0x8, "PatrolRefData::data offset");
static_assert(sizeof(PatrolRefData) == 0x28, "PatrolRefData size");
