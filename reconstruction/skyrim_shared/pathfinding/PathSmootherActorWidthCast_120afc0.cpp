// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x120afc0 PathSmootherActorWidthCast::CheckArcAgainstNavMesh
// CI hash: 0x120afc0 ?CheckArcAgainstNavMesh@PathSmootherActorWidthCast@@SA_NPEAX0000@Z
// Adapted bodies: none
#include "PathSmootherActorWidthCast_120afc0.h"

// Static member: the first argument takes no this pointer. It is copied to a local, whose
// address is passed to NavMeshArcCheck with the other four arguments unchanged; the result is returned.
bool PathSmootherActorWidthCast::CheckArcAgainstNavMesh(void* a_obj, void* a_arg2, void* a_arg3, void* a_arg4, void* a_arg5)
{
    void* obj = a_obj;
    return NavMeshArcCheck(&obj, a_arg2, a_arg3, a_arg4, a_arg5);
}
