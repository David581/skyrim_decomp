// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaa69c0 (unmapped/support/Objaa69c0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xc78380 Objc78380::Functionc78380
// CI hash: 0xc78380 ?Functionc78380@Objc78380@@QEAA?AUResultc78380@@PEAX@Z
#include "Objc78380.h"

// Whether the count for the value stays within the limit.
Resultc78380 Objc78380::Functionc78380(void* a_value)
{
    return Resultc78380{ Countc78380(this, a_value) <= limit };
}
