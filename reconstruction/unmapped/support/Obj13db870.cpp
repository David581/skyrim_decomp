// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12ea3f0 (unmapped/support/Obj12ea3f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13db870 Obj13db870::Function13db870
// CI hash: 0x13db870 ?Function13db870@Obj13db870@@QEAAPEAUInlineStorage13db870@@XZ
#include "Obj13db870.h"

// The data, or the inline buffer while the data is empty.
InlineStorage13db870* Obj13db870::Function13db870()
{
    if (end != data) {
        return data;
    }
    return &buffer;
}
