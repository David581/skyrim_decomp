// Source exposure: mixed (the pinned image listing; adapted from the Fallout 4 decompilation; CommonLibSSE-NG declarations through hkMemoryAllocator_aaa830.h; CrashLogger PDB names).
// Code origin: the destructor ~StructArrayImplementation body is adapted from the Fallout 4 decompilation; layout, offsets and the map search from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc5d9e0 StructArrayImplementation::~StructArrayImplementation
// CI hash: 0xc5d9e0 ??1StructArrayImplementation@@UEAA@XZ
// Adapted bodies: StructArrayImplementation::~StructArrayImplementation from src/f4staging/f4blk_1417c0000_e_o2.cpp, momusdigital/f4_decomp@ac7151ed, CC0-1.0; hkDataRefCounted::removeExternalReference from src/f4staging/f4blk_1417d0000_8_o2.cpp, momusdigital/f4_decomp@ac7151ed, CC0-1.0
#include "StructArrayImplementation_c5d9e0.h"

// Gives up the member arrays, leaves the world's record of arrays, and frees the member list.
StructArrayImplementation::~StructArrayImplementation()
{
    for (std::int32_t i = 0; i < memberData.size; ++i) {
        memberData.data[i].values->removeExternalReference();
    }
    classOfElements.ptr->getWorld()->tracker->removeArray(this);
    memberData.clearAndDeallocate(*allocator);
}
