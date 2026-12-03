// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12c3640 (unmapped/support/Obj12c3640): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x12c3820 Obj12c3820::Function12c3820
// CI hash: 0x12c3820 ?Function12c3820@Obj12c3820@@QEAA?AV1@XZ
#include "Obj12c3820.h"
#include <utility>

// Returns a wrapper that takes the value over, leaving this one empty.
Obj12c3820 Obj12c3820::Function12c3820()
{
    return std::move(*this);
}
