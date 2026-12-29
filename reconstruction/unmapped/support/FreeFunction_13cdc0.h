// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the element comes from the included header.
// SPDX-License-Identifier: CC0-1.0
// Function13cdc0, Vec_13cdc0, first, last, end, a_vec, a_newSize: GUESS(low); presumably the growth step of a std::vector
// VectorRecord13ce10: from std/VectorRecord13ce10.h, labelled there; that this vector holds the same record is a guess from its size and from the next function, 0x13ce10, which copies it
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../std/VectorRecord13ce10.h"

// A growing array of records: where it starts, where the records end and where the room ends.
struct Vec_13cdc0
{
    VectorRecord13ce10* first;  // 00
    VectorRecord13ce10* last;   // 08
    VectorRecord13ce10* end;    // 10
};
static_assert(offsetof(Vec_13cdc0, end) == 0x10, "Vec_13cdc0::end offset");

std::size_t Function13cdc0(const Vec_13cdc0* a_vec, std::size_t a_newSize);
