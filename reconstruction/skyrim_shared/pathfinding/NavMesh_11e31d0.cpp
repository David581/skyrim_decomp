// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x11e31d0 NavMesh::Function11e31d0
// CI hash: 0x11e31d0 ?Function11e31d0@NavMesh@@SA_K_K000@Z
// Adapted bodies: none
#include "NavMesh_11e31d0.h"

// Calls a five-argument callee: the first two arguments unchanged, then the address of the
// global's field at offset 08, then the last two arguments. Returns the callee's result.
std::uint64_t NavMesh::Function11e31d0(std::uint64_t a_arg0, std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3)
{
    return Function11e3200(a_arg0, a_arg1, &g_navMeshGlobal->unk08, a_arg2, a_arg3);
}
