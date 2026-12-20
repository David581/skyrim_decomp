// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; reconstructed from the pinned image listing only.
// SPDX-License-Identifier: CC0-1.0
// RefreshSegmentActiveFlag: CRASHLOGGER_PDB(59818@2026.10.24)
// Functionff6800, SegmentState, SegmentEntry, unk00, field04, active, unk09, pSegments, unk168, bDirty: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SegmentEntry
{
    std::uint32_t unk00;
    std::uint32_t field04;
    std::uint8_t active;
    std::uint8_t unk09[0x14 - 0x09];
};
static_assert(sizeof(SegmentEntry) == 0x14, "SegmentEntry stride");

struct SegmentState
{
    std::uint8_t unk00[0x160];
    SegmentEntry* pSegments;
    std::uint8_t unk168[8];
    std::uint8_t bDirty;
};
static_assert(offsetof(SegmentState, pSegments) == 0x160, "pSegments offset");
static_assert(offsetof(SegmentState, bDirty) == 0x170, "bDirty offset");

void Functionff6800(SegmentState* a_state, std::uint32_t a_index);
