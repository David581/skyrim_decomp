// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xc671c0 Objc671c0::Functionc671c0
// CI hash: 0xc671c0 ?Functionc671c0@Objc671c0@@QEAA?AUResultc671c0@@UKeyc671c0@@@Z
// Adapted bodies: none.
#include "Objc671c0.h"

// Whether the count for the key stays within the limit.
Resultc671c0 Objc671c0::Functionc671c0(Keyc671c0 a_key)
{
    return Resultc671c0{ Countc671c0(this, a_key) <= limit };
}
