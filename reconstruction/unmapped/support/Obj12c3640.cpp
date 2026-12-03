// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12c3640 Obj12c3640::Function12c3640
// CI hash: 0x12c3640 ?Function12c3640@Obj12c3640@@QEAA?AV1@XZ
// Adapted bodies: none.
#include "Obj12c3640.h"

#include <utility>

// Returns a wrapper that takes the value over, leaving this one empty.
Obj12c3640 Obj12c3640::Function12c3640()
{
    return std::move(*this);
}
