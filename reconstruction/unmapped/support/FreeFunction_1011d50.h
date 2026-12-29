// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; through the included header, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// CreateDisjointQueries1011d50, TimerFrame1011d50, TimerFrame1011d50::disjointQuery, TimerFrame1011d50::unk00, TimerFrame1011d50::unk10, kTimerFrameCount, kDisjointTimestampQuery, g_timerFrames_3334780: GUESS(low)
// ID3D11Device, ID3D11Query, D3D11_QUERY_DESC, g_device1012ed0: from the included header, labelled there; the same device
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsshader/FreeFunction_1012ed0.h"

// The graphics timer queries of one frame; one of them tells whether the times of that frame can be compared.
struct TimerFrame1011d50
{
    std::uint8_t unk00[0x8];     // 00
    ID3D11Query* disjointQuery;  // 08
    std::uint8_t unk10[0x40];    // 10
};
static_assert(sizeof(TimerFrame1011d50) == 0x50, "TimerFrame1011d50 size");

constexpr std::size_t   kTimerFrameCount = 6;
constexpr std::uint32_t kDisjointTimestampQuery = 3;  // the number of this query in the public Direct3D 11 interface

extern TimerFrame1011d50 g_timerFrames_3334780[kTimerFrameCount];  // data at 0x3334780

void CreateDisjointQueries1011d50();  // compared: 0x1011d50
