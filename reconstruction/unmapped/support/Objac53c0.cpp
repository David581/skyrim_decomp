// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaa69c0 (unmapped/support/Objaa69c0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xac53c0 Objac53c0::Functionac53c0
// CI hash: 0xac53c0 ?Functionac53c0@Objac53c0@@QEAA?AUResultac53c0@@PEAX@Z
#include "Objac53c0.h"

// Whether the count for the value stays within the limit.
Resultac53c0 Objac53c0::Functionac53c0(void* a_value)
{
    return Resultac53c0{ Countac53c0(this, a_value) <= limit };
}
