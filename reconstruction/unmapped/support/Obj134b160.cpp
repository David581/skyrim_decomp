// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12ea3f0 (unmapped/support/Obj12ea3f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x134b160 Obj134b160::Function134b160
// CI hash: 0x134b160 ?Function134b160@Obj134b160@@QEAAPEAUInlineStorage134b160@@XZ
#include "Obj134b160.h"

// The data, or the inline buffer while the data is empty.
InlineStorage134b160* Obj134b160::Function134b160()
{
    if (end != data) {
        return data;
    }
    return &buffer;
}
