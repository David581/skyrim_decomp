// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xbb8370 BSInterpValueModifier::BSInterpValueModifier
// Adapted bodies: none
#include "BSInterpValueModifier_bb8370.h"

BSInterpValueModifier::BSInterpValueModifier(const BSInterpValueModifier& other)
    : hkbModifier(other), value50(other.value50), value54(other.value54), value58(other.value58), value5c(other.value5c), value60(other.value60)
{
    flagWord |= kCopiedFlag;
}
