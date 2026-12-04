// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12584c0 Obj12584c0::Function12584c0
// CI hash: 0x12584c0 ?Function12584c0@Obj12584c0@@SA_NH@Z
// Adapted bodies: none.
#include "Obj12584c0.h"

// Whether the level reaches the channel's current level.
bool Obj12584c0::Function12584c0(std::int32_t a_level)
{
    return a_level >= GetLevel12584c0(s_channel12584c0);
}
