// Source exposure: mixed (sibling-build symbol names; CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb785b0 hkpConstraintChainInstance::addEntity
// CI hash: 0xb785b0 ?addEntity@hkpConstraintChainInstance@@QEAAXPEAVhkReferencedObject@@@Z
// Adapted bodies: none.
#include "hkpConstraintChainInstance_b785b0.h"

#include "hkArrayUtil.h"
#include "hkContainerHeapAllocator.h"

// Appends an entity to the chain; the first two are also the ends of the constraint itself.
void hkpConstraintChainInstance::addEntity(hkReferencedObject* a_entity)
{
    if (chainedEntities._size < kNumEntities && !entities[chainedEntities._size]) {
        entities[chainedEntities._size] = a_entity;
        a_entity->AddReference();
    }
    hkArray<hkReferencedObject*>& array = chainedEntities;
    if (array._size == (array._capacityAndFlags & hkArrayUtil::kCapacityMask)) {
        hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), &array, sizeof(hkReferencedObject*));
    }
    array._data[array._size] = a_entity;
    ++array._size;
    a_entity->AddReference();
}
