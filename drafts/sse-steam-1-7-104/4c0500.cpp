// Near miss: 51.3% | register-schedule
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x4c0500 NavMesh::Function4c0500
// Adapted bodies: none
#include "include/4c0500/NavMesh_4c0500.h"

void NavMesh::Function4c0500(NavMeshPointArray4c0500* a_points, const NavMeshPoint4c0500& a_point)
{
    const std::uint32_t index = a_points->ReserveSlot(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(a_points),
        a_points->blockCapacity, sizeof(NavMeshPoint4c0500));
    if (index != ~0u) {
        static_cast<NavMeshPoint4c0500*>(a_points->block)[index] = a_point;
    }
}
