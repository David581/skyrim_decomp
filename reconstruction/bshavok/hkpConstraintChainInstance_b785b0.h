// Source exposure: mixed (sibling-build symbol names; CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpConstraintChainInstance, addEntity: SYMBOLS(tesv-2013-map)
// entities, chainedEntities, unk00, unk38, kNumEntities, kCapacityMask, a_entity: GUESS(low)
// hkReferencedObject, AddReference: declared and labelled in the included hkReferencedObject_aa26b0.h
// unk08, unk10, unk18, unk20, unk40, unk48, unk50, unk58, unk60, unk68: GUESS(low); parts that are not known, named by offset; how they divide into members is a guess
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"
#include "hkReferencedObject_aa26b0.h"

// A partial view: only the entities a chain connects. An entity is known here only as a counted object.
class hkpConstraintChainInstance
{
public:
    static constexpr int kNumEntities = 2;

    // Appends an entity to the chain; the first two are also the ends of the constraint itself.
    void addEntity(hkReferencedObject* a_entity);  // compared: 0xb785b0

    std::uint64_t                unk00;                   // 00
    std::uint64_t                unk08;                   // 08
    std::uint64_t                unk10;                   // 10
    std::uint64_t                unk18;                   // 18
    std::uint64_t                unk20;                   // 20
    hkReferencedObject*          entities[kNumEntities];  // 28
    std::uint64_t                unk38;                   // 38
    std::uint64_t                unk40;                   // 40
    std::uint64_t                unk48;                   // 48
    std::uint64_t                unk50;                   // 50
    std::uint64_t                unk58;                   // 58
    std::uint64_t                unk60;                   // 60
    std::uint64_t                unk68;                   // 68
    hkArray<hkReferencedObject*> chainedEntities;         // 70
};
static_assert(offsetof(hkpConstraintChainInstance, entities) == 0x28, "hkpConstraintChainInstance::entities offset");
static_assert(offsetof(hkpConstraintChainInstance, chainedEntities) == 0x70, "hkpConstraintChainInstance::chainedEntities offset");
