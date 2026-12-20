// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xa24700 FindClosestActor
// Adapted bodies: none
#include "FreeFunction_a24700.h"

// Returns the closest actor to (x, y, z) within radius, or null if none is found.
Actor* FindClosestActor(void* vm, std::uint32_t stackId, void* self, float x, float y, float z, float radius)
{
    (void)vm;
    (void)stackId;
    (void)self;
    Actor* result = nullptr;
    ActorPtr found;
    Vec3 center;
    center.x = x;
    center.y = y;
    center.z = z;
    FindClosestActorInRange(g_processLists219e570, &center, radius, &found, false);
    if (found.ptr) {
        result = found.ptr;
    }
    return result;
}
