// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing). Also the declarations of unmapped/support/FreeFunction_13048b0.h, labelled there.
// Code origin: original reconstruction from the pinned image listing.
// Function13084b0, State_13084b0, unk00, lock, unk20, active, state, guard: GUESS(low)
// SRWLock13048b0, ExclusiveLockGuard13048b0: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_13048b0.h"

struct State_13084b0 {
    std::uint8_t unk00[0x18];      // 00
    SRWLock13048b0 lock;           // 18
    std::uint8_t unk20[0x90];      // 20
    bool active;                   // B0
};
static_assert(offsetof(State_13084b0, active) == 0xB0, "State_13084b0::active offset");

bool Function13084b0(State_13084b0* state);
