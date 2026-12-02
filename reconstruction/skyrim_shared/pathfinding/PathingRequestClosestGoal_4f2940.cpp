// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x4f2940 PathingRequestClosestGoal::Function4f2940
// CI hash: 0x4f2940 ?Function4f2940@PathingRequestClosestGoal@@QEAAXPEAV1@@Z
// Adapted bodies: none
#include "PathingRequestClosestGoal_4f2940.h"

// Copies the base pathing request state, goal array, and trailing 32-bit field into a_dest.
void PathingRequestClosestGoal::Function4f2940(PathingRequestClosestGoal* a_dest) {
    CopyPathingRequestBase(this, a_dest);
    goals.CopyTo(&a_dest->goals);
    a_dest->unk118 = unk118;
}
