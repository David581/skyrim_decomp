// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and CrashLogger names).
// Code origin: original reconstruction with state refresh adapted from FreeFunction_ce4660.cpp.
// Adapted bodies: Twistce44e0 follows FreeFunction_ce4660.cpp (project CC0-1.0).
// GetRandomNumber: CRASHLOGGER_PDB(59818@2026.10.24)
// RandomState_ce44e0: GUESS(low) STANDIN; follows FreeFunction_ce4460.h, grouping the state and its adjacent index because the refresh reads across that boundary.
// Seed_ce44e0, Index, words, initialized, kStateWords: GUESS(low); the seed routine writes the index and initialization flag at the same offsets.
// Twistce44e0, gTimece44e0, a_rng, a_limit, seed, word, mixed, kWords, kLag, kTwist, kLowMask: GUESS(low); state updates agree with FreeFunction_ce4660.
#pragma once

#include <cstddef>
#include <cstdint>

struct RandomState_ce44e0
{
    static constexpr std::uint32_t kStateWords = 624;

    // The word following the state holds the position for the next draw.
    inline std::uint32_t& Index() { return words[kStateWords]; }

    std::uint32_t unk00;                   // 000
    std::uint32_t words[kStateWords + 1];  // 004
    bool initialized;                      // 9C8
};
static_assert(offsetof(RandomState_ce44e0, words) + RandomState_ce44e0::kStateWords * sizeof(std::uint32_t) == 0x9C4, "index offset");
static_assert(offsetof(RandomState_ce44e0, initialized) == 0x9C8, "initialization flag offset");

void Seed_ce44e0(RandomState_ce44e0* a_rng, std::uint32_t seed);  // callee at 0xce4460

extern std::int64_t (*gTimece44e0)(std::int64_t*);

std::uint32_t GetRandomNumber(RandomState_ce44e0* a_rng, std::uint32_t a_limit);
