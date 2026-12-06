// Source exposure: mixed (the pinned image listing and its RTTI; through hkbModifier.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb1a510 hkbSequence::Clone
// CI hash: 0xb1a510 ?Clone@hkbSequence@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "hkbSequence_b1a510.h"

// A copy of this object, made by the class allocator.
hkbSequence* hkbSequence::Clone() const
{
    return new hkbSequence(*this);
}
