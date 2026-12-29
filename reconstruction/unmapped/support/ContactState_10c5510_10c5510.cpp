// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0x10c5510 ContactState_10c5510::ContactState_10c5510
// CI hash: 0x10c5510 ??0ContactState_10c5510@@QEAA@XZ
// Adapted bodies: none
#include "ContactState_10c5510_10c5510.h"

// Start with an empty contact and clear both aligned vectors.
ContactState_10c5510::ContactState_10c5510()
    : status(kInitial),
      // The point and normal each occupy a complete SIMD vector.
      point(_mm_setzero_ps()), normal(_mm_setzero_ps())
{
}
