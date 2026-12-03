// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x11e38a0 NavMesh::Function11e38a0
// CI hash: 0x11e38a0 ?Function11e38a0@NavMesh@@SA_K_K000@Z
// Adapted bodies: none
#include "NavMesh_11e38a0.h"

// Forwards to Function11e38d0. The first three arguments are passed unchanged. The fourth
// becomes the address of the unk08 field (offset 8) of the global object, and the original
// fourth argument is passed as the fifth. The owner is kept as NavMesh: no evidence named another class.
std::uint64_t NavMesh::Function11e38a0(std::uint64_t a_arg0, std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3)
{
    return Function11e38d0(a_arg0, a_arg1, a_arg2, &g_navMeshGlobal->unk08, a_arg3);
}
