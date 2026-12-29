// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function260530, State260530, unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, mode: GUESS(low)
#pragma once

#include <cstdint>

struct State260530 {
    void* unk00;         // 00
    void* unk08;         // 08
    void* unk10;         // 10
    void* unk18;         // 18
    void* unk20;         // 20
    void* unk28;         // 28
    void* unk30;         // 30
    void* unk38;         // 38
    void* unk40;         // 40
    std::uint32_t mode;  // 48
};
static_assert(sizeof(State260530) == 0x50, "State260530 size");

State260530* Function260530(State260530* state);
