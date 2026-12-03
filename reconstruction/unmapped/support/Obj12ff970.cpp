// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12ea3f0 (unmapped/support/Obj12ea3f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x12ff970 Obj12ff970::Function12ff970
// CI hash: 0x12ff970 ?Function12ff970@Obj12ff970@@QEAAPEAUInlineStorage12ff970@@XZ
#include "Obj12ff970.h"

// The data, or the inline buffer while the data is empty.
InlineStorage12ff970* Obj12ff970::Function12ff970()
{
    if (end != data) {
        return data;
    }
    return &buffer;
}
