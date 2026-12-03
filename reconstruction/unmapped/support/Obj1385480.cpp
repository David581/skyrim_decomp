// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12ea3f0 (unmapped/support/Obj12ea3f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1385480 Obj1385480::Function1385480
// CI hash: 0x1385480 ?Function1385480@Obj1385480@@QEAAPEAUInlineStorage1385480@@XZ
#include "Obj1385480.h"

// The data, or the inline buffer while the data is empty.
InlineStorage1385480* Obj1385480::Function1385480()
{
    if (end != data) {
        return data;
    }
    return &buffer;
}
