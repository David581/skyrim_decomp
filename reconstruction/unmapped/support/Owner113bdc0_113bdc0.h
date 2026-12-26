// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction, with the call shape of the twins 0x113bd10 (unmapped/support/Owner113bd10_113bd10) and 0x113be40 (unmapped/support/Owner113be40_113be40).
// SPDX-License-Identifier: CC0-1.0
// Owner113bdc0, Function113bdc0, Function113be00, Function113bef0, Function113bf30: GUESS(low) STANDIN; the class is a guess from the place and the shape of the four functions
// Box113bdc0, min, max, a_object, a_box, a_third, a_fifth, a_sixth: GUESS(low); two aligned vectors, by their size probably a bounding box
#pragma once

#include <cstdint>
#include <intrin.h>

// guess: an axis-aligned bounding box; only its two aligned vectors are seen.
struct Box113bdc0
{
    __m128 min;  // 00
    __m128 max;  // 10
};
static_assert(sizeof(Box113bdc0) == 0x20, "Box113bdc0 size");

// Calls that hand over a copy of the box; each leaves out other arguments and returns 0 for a null object.
class Owner113bdc0
{
public:
    static std::int32_t Function113bdc0(void* a_object, const Box113bdc0& a_box, void* a_fifth, std::int32_t a_sixth);
    static std::int32_t Function113be00(void* a_object, const Box113bdc0& a_box, void* a_third);
    static std::int32_t Function113bef0(void* a_object, const Box113bdc0& a_box, void* a_fifth, std::int32_t a_sixth);
    static std::int32_t Function113bf30(void* a_object, const Box113bdc0& a_box, void* a_third);
};
