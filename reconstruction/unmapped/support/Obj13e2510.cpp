// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12ea3f0 (unmapped/support/Obj12ea3f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13e2510 Obj13e2510::Function13e2510
// CI hash: 0x13e2510 ?Function13e2510@Obj13e2510@@QEAAPEAUInlineStorage13e2510@@XZ
#include "Obj13e2510.h"

// The data, or the inline buffer while the data is empty.
InlineStorage13e2510* Obj13e2510::Function13e2510()
{
    if (end != data) {
        return data;
    }
    return &buffer;
}
