// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12584c0 (unmapped/support/Obj12584c0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x128e720 Obj128e720::Function128e720
// CI hash: 0x128e720 ?Function128e720@Obj128e720@@SA_NH@Z
#include "Obj128e720.h"

// Whether the level reaches the channel's current level.
bool Obj128e720::Function128e720(std::int32_t a_level)
{
    return a_level >= GetLevel128e720(s_channel128e720);
}
