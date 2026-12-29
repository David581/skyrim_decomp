// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing). Also the declarations of bscore/BSCriticalSection_5eec80.h, labelled there.
// Code origin: original reconstruction from the pinned image listing.
// Function5f78c0, Context5f78c0, reserved, state, lock, pending, process5f78c0, context, id, data, result, guard: GUESS(low)
// BSCriticalSection, BSAutoLock: from the included header, labelled there
#pragma once

#include <cstdint>

#include "../../bscore/BSCriticalSection_5eec80.h"

struct Context5f78c0 {
    void* reserved;
    void* state;
    BSCriticalSection lock;
    std::uint32_t pending;
};

bool process5f78c0(unsigned int, Context5f78c0*, void*, void**);

bool Function5f78c0(Context5f78c0* context, unsigned int id, void* data);
