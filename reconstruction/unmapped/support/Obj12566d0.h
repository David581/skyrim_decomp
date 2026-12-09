// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12565f0 (unmapped/support/Obj12565f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12566d0, Check12566d0, Function12566d0, enabled, target: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

bool Check12566d0(void* a_target);

class Obj12566d0
{
public:
    bool Function12566d0();

    std::uint8_t unk00[0x9];   // 00
    bool         enabled;      // 09
    std::uint8_t unk0A[0xC6];  // 0A
    void*        target;       // D0
};
