// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names and layouts; the pinned image listing; through the included shared headers, community declarations and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; the append follows Ownerb58cc0::Functionb58cc0 (reconstruction/bshavok/Ownerb58cc0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpUnaryAction_b50190: EXE_RTTI; the class is hkpUnaryAction, and this is slot 4 of its table
// hkpUnaryAction_b50190::Func4_140A718D0: CRASHLOGGER_PDB(59818@2026.10.24)
// CopyEntities, a_to, a_from, a_count, AppendEntity, a_entities, a_entity: GUESS(low)
#pragma once

#include <cstdint>

#include "hkArray.h"
#include "hkArrayUtil.h"
#include "hkContainerHeapAllocator.h"
#include "hkpUnaryAction_b500c0.h"

// Copies a run of body pointers.
inline void CopyEntities(hkpEntity_b500c0** a_to, hkpEntity_b500c0* const* a_from, std::int32_t a_count)
{
    for (std::int32_t i = 0; i < a_count; ++i) {
        a_to[i] = a_from[i];
    }
}

// Appends one body to a list, which grows first when it is full.
inline void AppendEntity(hkArray<hkpEntity_b500c0*>& a_entities, hkpEntity_b500c0* const& a_entity)
{
    if (a_entities._size == (a_entities._capacityAndFlags & hkArrayUtil::kCapacityMask)) {
        hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), &a_entities, sizeof(hkpEntity_b500c0*));
    }
    CopyEntities(&a_entities._data[a_entities._size], &a_entity, 1);
    ++a_entities._size;
}

// The merged hkpUnaryAction lacks this function.
class hkpUnaryAction_b50190 : public hkpUnaryAction_b500c0
{
public:
    void Func4_140A718D0(hkArray<hkpEntity_b500c0*>& a_entities);  // compared: 0xb50190
};
