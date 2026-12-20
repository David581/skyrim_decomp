// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xdef570 GetWorldPoint
// Adapted bodies: none
#include "FreeFunction_def570.h"

// Referent at RVA 0xdef120; name and signature unknown.
void Functiondef120(ScreenToWorldStandIn* self, WorldPointStandIn* pt);

// Maps a screen point to world space and copies the result to the caller's output.
void GetWorldPoint(ScreenToWorldStandIn* self, PointFStandIn* out)
{
    WorldPointStandIn world;
    Functiondef120(self, &world);
    out->x = world.x;
    out->y = world.y;
}
