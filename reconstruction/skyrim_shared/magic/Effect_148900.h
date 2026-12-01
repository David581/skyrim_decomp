// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// Effect, Function148900: GUESS(low)
// EffectOwner, flags68: GUESS(low)
// owner, unk00, unk04, unk08: GUESS(low)
// flagBit (local in Function148900): GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct EffectOwner
{
    std::uint64_t unk00[13];  // 00
    std::uint32_t flags68;    // 68
};
static_assert(offsetof(EffectOwner, flags68) == 0x68, "EffectOwner::flags68 offset");

struct Effect
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint64_t unk08;  // 08
    EffectOwner*  owner;  // 10

    std::uint32_t Function148900();
};
static_assert(offsetof(Effect, owner) == 0x10, "Effect::owner offset");
