// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x4bb8f0 NavMesh::FixPortalsFromNavMeshDeletion
// CI hash: 0x4bb8f0 ?FixPortalsFromNavMeshDeletion@NavMesh@@SAXPEAPEAV1@@Z
// Adapted bodies: none
#include "NavMesh_4bb8f0.h"

// Owner note: the CrashLogger prototype gives NavMesh* as the first argument, but the code reads
// the navmesh pointer stored in the object the argument points to, so the argument is a slot that
// holds a NavMesh pointer. The owning class is not established; the function stays in NavMesh as a
// static member because it does not use a NavMesh object as `this`.
// Takes the navmesh from the slot, passes its BSNavmesh part to BSNavmesh::Function11deea0, and
// returns the callee's result to Callee4bb920.
void NavMesh::FixPortalsFromNavMeshDeletion(NavMesh** a_navMeshSlot)
{
    NavMesh* navMesh = *a_navMeshSlot;
    return Callee4bb920(navMesh->bsNavmesh.Function11deea0());
}
