// Source exposure: mixed (the pinned image listing and its RTTI; through hkbModifier.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xbbb9d0 BSSpeedSamplerModifier::Clone
// CI hash: 0xbbb9d0 ?Clone@BSSpeedSamplerModifier@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "BSSpeedSamplerModifier_bbb9d0.h"

// A copy of this object, made by the class allocator.
BSSpeedSamplerModifier* BSSpeedSamplerModifier::Clone() const
{
    return new BSSpeedSamplerModifier(*this);
}
