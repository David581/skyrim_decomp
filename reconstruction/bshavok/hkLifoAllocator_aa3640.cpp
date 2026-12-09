// Source exposure: mixed (sibling-build symbol names; sibling names; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xaa3640 hkLifoAllocator::dtor
// CI hash: 0xaa3640 ??_GhkLifoAllocator@@UEAAPEAXI@Z
// Adapted bodies: none
#include "hkLifoAllocator_aa3640.h"

// Not compared: clears impl and stores the slab size; defined so the compiler emits the vtable
// and, beside it, the scalar deleting destructor that is compared.
hkLifoAllocator::hkLifoAllocator(std::int32_t slabSize) :
    impl(nullptr),
    SlabSize(slabSize)
{
}
