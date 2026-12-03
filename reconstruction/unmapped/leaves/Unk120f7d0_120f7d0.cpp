// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0x120f780 (unmapped/leaves/Unk120f780_120f780): source copied, names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// Unk120f7d0: STANDIN GUESS(low)
// Unk120f7d0::Function120f7d0: GUESS(low)
// FloatScale120f7d0: GUESS(low)
// 0x120f7d0 Unk120f7d0::Function120f7d0
// CI hash: 0x120f7d0 ?Function120f7d0@Unk120f7d0@@SAMMPEBUFloatScale120f7d0@@@Z
#include "Unk120f7d0_120f7d0.h"

// Read or update the stored values.
float Unk120f7d0::Function120f7d0(float value, const FloatScale120f7d0* scale)
{
    return value * scale->factor;
}
