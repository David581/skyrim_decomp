// Source exposure: binary-analysis (the pinned image listing)
// Code origin: original reconstruction from the pinned image listing
// 0x4d77f0 Pathing::Function4d77f0
// CI hash: 0x4d77f0 ?Function4d77f0@Pathing@@QEAAXPEAXI@Z
// Adapted bodies: none
#include "Pathing_4d77f0.h"

// Fetches the NavMeshInfoMap from the global holder and forwards the arguments to sub_140462A80.
void Pathing::Function4d77f0(void* a_arg1, std::uint32_t a_arg2)
{
    g_navMeshInfoMapHolder->GetNavMeshInfoMap()->sub_140462A80(a_arg1, a_arg2);
}
