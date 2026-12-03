// Source exposure: binary-analysis
// Code origin: original; written from the pinned image listing. Stamped as a twin of matched 0x2724b0 (unmapped/support/Obj2724b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x25cdf0 Obj25cdf0::~Obj25cdf0
// CI hash: 0x25cdf0 ??1Obj25cdf0@@UEAA@XZ
#include "Obj25cdf0.h"

// Runs cleanup before destroying secondary and primary bases.
Obj25cdf0::~Obj25cdf0()
{
    Cleanup();
}
