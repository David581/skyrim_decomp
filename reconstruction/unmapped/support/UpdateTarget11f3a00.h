// Source exposure: mixed (the pinned image listing; community names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSpinLock: from bscore/BSSpinLockGuard_14b8dd0.h, labelled there
// UpdateTarget11f3a00, State, kIdle, kStarting, kRunning, kStopping, state, lock, numUsers, Update, Prepare, unk00, unk2C, Release: GUESS(low) STANDIN; something that is stepped until it reaches a state
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLockGuard_14b8dd0.h"

class UpdateTarget11f3a00
{
public:
    enum State : std::int32_t
    {
        kIdle = 0,
        kStarting = 1,
        kRunning = 2,
        kStopping = 3
    };

    void Update(std::uint32_t a_unused);  // callee at 0x11f59b0; guess: moves the state on
    // noexcept: in 0x11f3a00 the first unwind state starts at Update, after Prepare returns.
    void Prepare() noexcept;                       // callee at 0x11f60b0
    // Takes back one Prepare; the last user stops the object and waits until it is idle. True for the last user.
    bool Release();  // compared: 0x11f6230

    std::uint64_t unk00[5];  // 00
    State         state;     // 28
    std::uint32_t unk2C[5];  // 2C
    BSSpinLock    lock;      // 40
    std::int32_t  numUsers;  // 48
};
static_assert(offsetof(UpdateTarget11f3a00, state) == 0x28, "state offset");
static_assert(offsetof(UpdateTarget11f3a00, lock) == 0x40, "lock offset");
static_assert(offsetof(UpdateTarget11f3a00, numUsers) == 0x48, "numUsers offset");
