// Source exposure: mixed (the pinned image listing and its RTTI; through hkbModifier.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xbb71f0 BSEventEveryNEventsModifier::Clone
// CI hash: 0xbb71f0 ?Clone@BSEventEveryNEventsModifier@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "BSEventEveryNEventsModifier_bb71f0.h"

// A copy of this object, made by the class allocator.
BSEventEveryNEventsModifier* BSEventEveryNEventsModifier::Clone() const
{
    return new BSEventEveryNEventsModifier(*this);
}
