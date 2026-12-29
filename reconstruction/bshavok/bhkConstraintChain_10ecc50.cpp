// Source exposure: mixed (CrashLogger PDB names; the executable's run-time type information; community declarations; the pinned image listing; names of the 2013 symbol map).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10ecc50 bhkConstraintChain::LinkObject_140E41C90
// CI hash: 0x10ecc50 ?LinkObject_140E41C90@bhkConstraintChain@@QEAAXAEAVNiStream@@@Z
#include "bhkConstraintChain_10ecc50.h"

#include "bscore/AutoMemContext.h"
#include "bshavok/hkArrayUtil.h"
#include "bshavok/hkContainerHeapAllocator.h"

// Fills the list of linked bodies from the stream's link ids, then lets the constraint link its own part.
void bhkConstraintChain::LinkObject_140E41C90(NiStream& a_stream)
{
    AutoMemContext context(kConstraintMemoryContext);
    std::uint32_t count = a_stream.GetNumberOfLinkIDs();
    bool created;
    hkConstraintChainCinfo* cinfo = static_cast<hkConstraintChainCinfo*>(GetCinfo(created));
    hkArray<hkReferencedObject*>& entities = cinfo->constrainedEntities;
    const std::int32_t size = static_cast<std::int32_t>(count);
    const std::int32_t capacity = entities._capacityAndFlags & hkArrayUtil::kCapacityMask;
    if (capacity < size) {
        const std::int32_t doubled = capacity * 2;
        hkArrayUtil::_reserve(hkContainerHeapAllocator::getAllocator(), &entities, size < doubled ? doubled : size,
            static_cast<int>(sizeof(hkReferencedObject*)));
    }
    entities._size = size;
    for (std::uint32_t i = 0; i < count; ++i) {
        hkReferencedObject* entity = a_stream.GetObjectFromLinkID()->referencedObject;
        entities._data[static_cast<std::int32_t>(i)] = entity;
    }
    LinkObject_1091650(a_stream);
}
