// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x256290 TESRegionNoiseFunction::TESRegionNoiseFunction
// CI hash: 0x256290 ??0TESRegionNoiseFunction@@QEAA@GG@Z
// Adapted bodies: none.
#include "TESRegionNoiseFunction_256290.h"

// Keeps both numbers within their limits.
TESRegionNoiseFunction::TESRegionNoiseFunction(std::uint16_t a_arg1, std::uint16_t a_arg2)
{
    // NOTE: original steps the first number towards its limits one by one, but sets the second one at once.
    unk08 = a_arg1;
    while (unk08 > kMaxUnk08) {
        --unk08;
    }
    while (unk08 == 0) {
        ++unk08;
    }
    unk0A = a_arg2;
    if (unk0A > kMaxUnk0A) {
        unk0A = kMaxUnk0A;
    }
}
