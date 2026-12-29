// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Source exposure: mixed (community declarations; Fallout 4 sibling (f4_decomp) bodies; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation cited below, checked against the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424a0000_7_o2.cpp:88
// BSAutoLock, BSAutoLock::lock: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// StatefulObject11f60b0: STANDIN GUESS(low)
// StatefulObject11f60b0::State, StatefulObject11f60b0::kIdle, StatefulObject11f60b0::kRequested, StatefulObject11f60b0::kRunning, StatefulObject11f60b0::kFinished, StatefulObject11f60b0::unk00, StatefulObject11f60b0::unk30, a_lock: GUESS(low)
// StatefulObject11f60b0::Request, StatefulObject11f60b0::state, StatefulObject11f60b0::stateData, StatefulObject11f60b0::lock, StatefulObject11f60b0::requests: GUESS(low); the names of the cited Fallout 4 class StatefulObject1424a79b0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a20000_b_f4.cpp:372 resembles BSAutoLock::BSAutoLock (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140340000_0_o2.cpp:1011 resembles BSAutoLock::~BSAutoLock (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSpinLock.h"

// Holds a lock for the length of a scope.
template <class T>
class BSAutoLock
{
public:
    explicit BSAutoLock(T& a_lock) : lock(&a_lock) { lock->Lock(); }
    ~BSAutoLock()
    {
        if (lock) {
            lock->Unlock();
        }
    }

private:
    T* lock;  // 00
};

// A shared object whose work is asked for by counting requests.
class StatefulObject11f60b0
{
public:
    // The values the compared code tests and stores; what they stand for is a guess.
    enum State : std::int32_t
    {
        kIdle = 0,
        kRequested = 1,
        kRunning = 2,
        kFinished = 3
    };

    void Request();

    std::uint8_t  unk00[0x28];  // 00
    std::int32_t  state;        // 28
    std::int32_t  stateData;    // 2C
    std::uint8_t  unk30[0x10];  // 30
    BSSpinLock    lock;         // 40
    std::int32_t  requests;     // 48
};
static_assert(offsetof(StatefulObject11f60b0, state) == 0x28, "StatefulObject11f60b0::state offset");
static_assert(offsetof(StatefulObject11f60b0, lock) == 0x40, "StatefulObject11f60b0::lock offset");
static_assert(offsetof(StatefulObject11f60b0, requests) == 0x48, "StatefulObject11f60b0::requests offset");
