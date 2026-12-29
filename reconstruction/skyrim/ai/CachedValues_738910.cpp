// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x738910 CachedValues::Save
// CI hash: 0x738910 ?Save@CachedValues@@QEAAXPEAVBGSSaveGameBuffer@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
#include "CachedValues_738910.h"

// Writes the flag words, the cached measurements and both actor value caches to the save.
void CachedValues::Save(BGSSaveGameBuffer* a_buffer)
{
    a_buffer->SaveValue(flags);
    a_buffer->SaveValue(booleanValues);
    a_buffer->SaveValue(cachedRadius);
    a_buffer->SaveValue(cachedWidth);
    a_buffer->SaveValue(cachedLength);
    a_buffer->SaveValue(cachedForwardLength);
    a_buffer->SaveValue(cachedDPS);
    a_buffer->SaveValue(cachedEyeLevel);
    a_buffer->SaveValue(cachedWalkSpeed);
    a_buffer->SaveValue(cachedRunSpeed);
    a_buffer->SaveValue(cachedJogSpeed);
    a_buffer->SaveValue(cachedFastWalkSpeed);
    a_buffer->sub_1406926E0(&actorValueCache, GetActorValueForCacheIndex_443200);
    a_buffer->sub_1406926E0(&maxActorValueCache, GetActorValueForMaxCacheIndex_443290);
}
