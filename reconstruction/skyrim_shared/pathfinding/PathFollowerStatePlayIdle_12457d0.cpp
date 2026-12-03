// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x12457d0 PathFollowerStatePlayIdle::Init
// CI hash: 0x12457d0 ?Init@PathFollowerStatePlayIdle@@SAXPEAX000@Z
// Adapted bodies: none
#include "PathFollowerStatePlayIdle_12457d0.h"

// Forwards three pointers, the address of a global, a zero float and the fourth pointer to an unnamed routine.
void PathFollowerStatePlayIdle::Init(void* a_p0, void* a_p1, void* a_p2, void* a_p3)
{
    UnknownPathCallee(a_p0, a_p1, a_p2, &g_unk331C458, 0.0f, a_p3);
}
