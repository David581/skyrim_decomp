// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xaa69c0 Objaa69c0::Functionaa69c0
// CI hash: 0xaa69c0 ?Functionaa69c0@Objaa69c0@@QEAA?AUResultaa69c0@@PEAX@Z
// Adapted bodies: none.
#include "Objaa69c0.h"

// Whether the count for the value stays within the limit.
Resultaa69c0 Objaa69c0::Functionaa69c0(void* a_value)
{
    return Resultaa69c0{ Countaa69c0(this, a_value) <= limit };
}
