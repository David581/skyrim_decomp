// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12ea3f0 (unmapped/support/Obj12ea3f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13d70f0 Obj13d70f0::Function13d70f0
// CI hash: 0x13d70f0 ?Function13d70f0@Obj13d70f0@@QEAAPEAUInlineStorage13d70f0@@XZ
#include "Obj13d70f0.h"

// The data, or the inline buffer while the data is empty.
InlineStorage13d70f0* Obj13d70f0::Function13d70f0()
{
    if (end != data) {
        return data;
    }
    return &buffer;
}
