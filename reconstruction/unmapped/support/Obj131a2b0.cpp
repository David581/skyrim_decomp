// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12584c0 (unmapped/support/Obj12584c0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x131a2b0 Obj131a2b0::Function131a2b0
// CI hash: 0x131a2b0 ?Function131a2b0@Obj131a2b0@@SA_NH@Z
#include "Obj131a2b0.h"

// Whether the level reaches the channel's current level.
bool Obj131a2b0::Function131a2b0(std::int32_t a_level)
{
    return a_level >= GetLevel131a2b0(s_channel131a2b0);
}
