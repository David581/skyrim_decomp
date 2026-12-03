// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x11e3850 NavMesh::Function11e3850
// CI hash: 0x11e3850 ?Function11e3850@NavMesh@@QEAA_NI@Z
// Adapted bodies: none
#include "NavMesh_11e3850.h"

// Passes the argument and the address of the shared state's unk08 field to the callee and
// reports whether its 16-bit result is not 0xFFFF. The owner is kept as NavMesh: no PDB name
// or base class is known for this function.
bool NavMesh::Function11e3850(std::uint32_t a_arg)
{
    return Function11e2ed0(a_arg, &g_navMeshSharedState->unk08) != 0xFFFF;
}
