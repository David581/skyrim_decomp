// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12584c0 (unmapped/support/Obj12584c0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x12f7a80 Obj12f7a80::Function12f7a80
// CI hash: 0x12f7a80 ?Function12f7a80@Obj12f7a80@@SA_NH@Z
#include "Obj12f7a80.h"

// Whether the level reaches the channel's current level.
bool Obj12f7a80::Function12f7a80(std::int32_t a_level)
{
    return a_level >= GetLevel12f7a80(s_channel12f7a80);
}
