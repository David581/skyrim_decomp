// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing). Also the declarations of bscore/BSCriticalSection_5eec80.h, labelled there.
// Code origin: original reconstruction from the pinned image listing.
// Function5f6bc0, State_5f6bc0, Owner_5f6bc0, Process_5f6bc0, prefix, state, data, extra, lock, pending, owner, id, input, result, guard: GUESS(low)
// BSCriticalSection, BSAutoLock: from the included header, labelled there
#pragma once

#include <cstdint>

#include "../../bscore/BSCriticalSection_5eec80.h"

struct State_5f6bc0 {
    void* data;
    void* extra;
    BSCriticalSection lock;
    std::uint32_t pending;
};

struct Owner_5f6bc0 {
    void* prefix;
    State_5f6bc0 state;
};

bool Process_5f6bc0(unsigned int, State_5f6bc0*, void*, void**);

bool Function5f6bc0(Owner_5f6bc0* owner, unsigned int id, void* input);  // compared: 0x5f6bc0
