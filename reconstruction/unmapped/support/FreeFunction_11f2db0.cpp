// Source exposure: mixed (the pinned image listing; the image's run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0x11f2db0 Function11f2db0
// CI hash: 0x11f2db0 ?Function11f2db0@@YAXPEAPEAUObject11f2db0@@@Z
// Adapted bodies: none
#include "FreeFunction_11f2db0.h"
#include "bscore/AutoMemContext.h"

// Deletes the held object while the thread's allocation context is 0x4E.
void Function11f2db0(Object11f2db0** a_holder)
{
    const AutoMemContext context(0x4E);
    delete *a_holder;
}
