// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// ContactState_10c5510, status, unk04, point, normal, kInitial: GUESS(low) STANDIN; names inferred from use
#pragma once

#include <intrin.h>

struct ContactState_10c5510
{
    ContactState_10c5510();

    static constexpr unsigned kInitial = 1 << 16;
    unsigned status;
    unsigned unk04[3];
    __m128 point;
    __m128 normal;
};
