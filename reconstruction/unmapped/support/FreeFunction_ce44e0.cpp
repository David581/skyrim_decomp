// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and CrashLogger names).
// Code origin: original reconstruction with state refresh adapted from FreeFunction_ce4660.cpp.
// 0xce44e0 GetRandomNumber
// CI hash: 0xce44e0 ?GetRandomNumber@@YAIPEAURandomState_ce44e0@@I@Z
// Adapted bodies: Twistce44e0 follows FreeFunction_ce4660.cpp (project CC0-1.0).
#include "FreeFunction_ce44e0.h"

namespace
{
    constexpr std::uint32_t kWords = RandomState_ce44e0::kStateWords;
    constexpr std::uint32_t kLag = 397;
    constexpr std::uint32_t kTwist = 0x9908B0DF;
    constexpr std::uint32_t kLowMask = 0x7FFF;

    // Refresh the state on a wrap.
    inline void Twistce44e0(RandomState_ce44e0* a_rng)
    {
        for (std::uint32_t i = 0; i < kWords; ++i) {
            // NOTE: original takes the remainder of the next value. The last read runs into the adjacent index.
            const auto mixed = (a_rng->words[i] & 1u) + (a_rng->words[i + 1] % kWords);
            a_rng->words[i] = a_rng->words[(i + kLag) % kWords] ^ (mixed << 1);
            if (mixed & 1u) {
                a_rng->words[i] ^= kTwist;
            }
        }
        a_rng->Index() = 0;
    }
}

// Seed on first use and reduce a tempered word to the requested range.
std::uint32_t GetRandomNumber(RandomState_ce44e0* a_rng, std::uint32_t a_limit)
{
    if (!a_rng->initialized) {
        std::int64_t seed;
        Seed_ce44e0(a_rng, static_cast<std::uint32_t>(gTimece44e0(&seed)));
    }
    if (!a_limit) {
        return 0;
    }
    if (a_rng->Index() == 0) {
        Twistce44e0(a_rng);
    }
    auto word = a_rng->words[a_rng->Index()];
    a_rng->Index() = (a_rng->Index() + 1) % kWords;
    word ^= word >> 11;
    word ^= (word << 7) & 0x9D2C5680u;
    word ^= (word << 15) & 0xEFC60000u;
    word ^= word >> 18;
    if (a_limit == kLowMask || a_limit == ~0u) {
        return word & a_limit;
    }
    return word % a_limit;
}
