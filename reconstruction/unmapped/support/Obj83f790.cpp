// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json (the zero test is a fast-math compare with no parity check)
// 0x83f790 Obj83f790::Function83f790
// CI hash: 0x83f790 ?Function83f790@Obj83f790@@QEBAIXZ
// Adapted bodies: none.
#include "Obj83f790.h"

// guess: kind 4 at or above 30 or at exactly zero, kind 5 otherwise
std::uint32_t Obj83f790::Function83f790() const
{
    std::uint32_t kind = 5;
    if (unk38 >= 30.0f || unk38 == 0.0f) {
        kind = 4;
    }
    return kind;
}
