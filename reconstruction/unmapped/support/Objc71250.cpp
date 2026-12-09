// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xc671c0 (unmapped/support/Objc671c0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xc71250 Objc71250::Functionc71250
// CI hash: 0xc71250 ?Functionc71250@Objc71250@@QEAA?AUResultc71250@@UKeyc71250@@@Z
#include "Objc71250.h"

// Whether the count for the key stays within the limit.
Resultc71250 Objc71250::Functionc71250(Keyc71250 a_key)
{
    return Resultc71250{ Countc71250(this, a_key) <= limit };
}
