// Near miss: 82.64% | register-schedule
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x4c0480 NavMesh::Function4c0480
// Adapted bodies: none
#include "include/4c0480/NavMesh_4c0480.h"

#include <new>

std::uint32_t NavMesh::Function4c0480(NavMeshRecordArray4c0480* a_records, const NavMeshRecord4c0480& a_record)
{
    BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> functor(a_records);
    const std::uint32_t index = a_records->ReserveSlot(functor, a_records->blockCapacity, sizeof(NavMeshRecord4c0480));
    if (index != ~0u) {
        new (static_cast<NavMeshRecord4c0480*>(a_records->block) + index) NavMeshRecord4c0480(a_record);
    }
    return index;
}
