// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12ea3f0 Obj12ea3f0::Function12ea3f0
// CI hash: 0x12ea3f0 ?Function12ea3f0@Obj12ea3f0@@QEAAPEAUInlineStorage12ea3f0@@XZ
// Adapted bodies: none.
#include "Obj12ea3f0.h"

// The data, or the inline buffer while the data is empty.
InlineStorage12ea3f0* Obj12ea3f0::Function12ea3f0()
{
    if (end != data) {
        return data;
    }
    return &buffer;
}
