// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function441f30, RefObj441f30, RefObj441f30::refCount14, a_obj: GUESS(low); the object is the one the merged skyrim_shared/refs/Projectile.h calls ActorCause; the older name stays because merged units use it
// RefObj441f30::unk00, RefObj441f30::unk08, RefObj441f30::unk10: GUESS(low); not used here, the types are guesses
#pragma once

#include <cstddef>
#include <cstdint>

// Who caused an event; projectiles, explosions and references share one by reference count.
struct RefObj441f30
{
    ~RefObj441f30();  // callee at 0x441af0, declared only

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
    long refCount14;           // 14
};
static_assert(offsetof(RefObj441f30, refCount14) == 0x14, "refCount14 offset");
static_assert(sizeof(RefObj441f30) == 0x18, "RefObj441f30 size");

void Function441f30(RefObj441f30* a_obj);  // compared: 0x441f30
