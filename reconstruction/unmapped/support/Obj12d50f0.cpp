// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12584c0 (unmapped/support/Obj12584c0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x12d50f0 Obj12d50f0::Function12d50f0
// CI hash: 0x12d50f0 ?Function12d50f0@Obj12d50f0@@SA_NH@Z
#include "Obj12d50f0.h"

// Whether the level reaches the channel's current level.
bool Obj12d50f0::Function12d50f0(std::int32_t a_level)
{
    return a_level >= GetLevel12d50f0(s_channel12d50f0);
}
