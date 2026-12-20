// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; reconstructed from the pinned image listing only.
// SPDX-License-Identifier: CC0-1.0
// 0x547760 Function547760
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_547760.h"
#include "bscore/AutoMemContext.h"

// Clears the clip and animation data pointers inside the thread memory context scope.
void Function547760(UtilsClipData* a_data)
{
    AutoMemContext context(4);
    a_data->pClipData = nullptr;
    a_data->pAnimData = nullptr;
}
