// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc3a7f0 Objc3a7f0::Objc3a7f0
// Adapted bodies: none
#include "Objc3a7f0.h"

// Builds the object with everything cleared.
Objc3a7f0::Objc3a7f0() :
    unk00(0),
    unk04(0),
    unk10(_mm_setzero_ps()),  // vector unit: clears four lanes
    unk20(_mm_setzero_ps()),
    unk30(_mm_setzero_ps()),
    unk40(_mm_setzero_ps())
{
}
