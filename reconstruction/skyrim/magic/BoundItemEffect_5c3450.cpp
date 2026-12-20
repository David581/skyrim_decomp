// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5c3450 BoundItemEffect::~BoundItemEffect
// CI hash: 0x5c3450 ??1BoundItemEffect@@UEAA@XZ
// The CrashLogger PDB (59818@2026.10.24) has BSTEventSink_ActorInventoryEvent_::ctor at this address; the table stored first, and the deleting
// destructor of the same class, show that it is this destructor.
#include "BoundItemEffect_5c3450.h"

// Does its own cleanup, then destroys the member at 0x98, then hands over to ActiveEffect and BSTEventSink.
BoundItemEffect::~BoundItemEffect()
{
    Function5bcbc0();
}
