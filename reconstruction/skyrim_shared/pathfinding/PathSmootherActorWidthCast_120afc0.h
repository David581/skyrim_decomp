// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// PathSmootherActorWidthCast, CheckArcAgainstNavMesh: CRASHLOGGER_PDB(59818@2026.10.24)
// NavMeshArcCheck, a_obj, a_arg2, a_arg3, a_arg4, a_arg5: GUESS(low)
#pragma once

class PathSmootherActorWidthCast
{
public:
    static bool CheckArcAgainstNavMesh(void* a_obj, void* a_arg2, void* a_arg3, void* a_arg4, void* a_arg5);
};

bool NavMeshArcCheck(void** a_obj, void* a_arg2, void* a_arg3, void* a_arg4, void* a_arg5);
