// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12565f0, Check12565f0, Function12565f0, enabled, target: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

bool Check12565f0(void* a_target);

class Obj12565f0
{
public:
    bool Function12565f0();

    std::uint8_t unk00[0x9];   // 00
    bool         enabled;      // 09
    std::uint8_t unk0A[0xC6];  // 0A
    void*        target;       // D0
};
