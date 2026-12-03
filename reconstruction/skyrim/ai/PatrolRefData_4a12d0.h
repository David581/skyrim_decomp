// Source exposure: mixed (the pinned image listing; project units).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// PatrolRefData: CRASHLOGGER_PDB(59818@2026.10.24)
// PatrolData, IsDifferent, startDelay, padding04, contents: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class PatrolData
{
public:
    // True when the two patrol data blocks differ.
    bool IsDifferent(const PatrolData* a_other) const;

    std::uint8_t contents[0x20];
};

class PatrolRefData
{
public:
    // True when either the patrol data or the leading value differs.
    bool IsDifferent(const PatrolRefData* a_other) const;

    float         startDelay;  // 00
    std::uint32_t padding04;   // 04
    PatrolData    data;        // 08
};
static_assert(offsetof(PatrolRefData, data) == 0x8, "PatrolRefData::data offset");
