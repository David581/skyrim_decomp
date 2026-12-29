// Source exposure: mixed (the pinned image listing; its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// hkpSaveContactPointsUtil, EntitySelector, hkEntitySelectorListed: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; from the table that the function stores, whose slot 00 is the destructor at 0xbaafc0
// saveContactPointsOfEntities, saveContactPoints, shouldSave, Input, Island, entities, EntitySet_ba9980, clear, reserve, insert, a_input, a_island, a_entity, a_entities, a_numEntities, a_numElements, a_allocator, a_key, a_value, a_world, a_selector, selector, kListed: GUESS(low)
// hkpWorld, hkpEntity, world: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// hkPointerMap, hkReferencedObject, hkMemoryAllocator, hkContainerHeapAllocator: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

class hkpWorld;

// An object in the physics world. Partial view.
class hkpEntity : public hkReferencedObject
{
public:
    hkpWorld* world;  // 10
};

// A hash set of objects: a map in which only the keys matter.
class EntitySet_ba9980 : public hkPointerMap
{
public:
    EntitySet_ba9980() { clear(); }

    void clear();                                                                                // callee at 0xaa6680
    void reserve(hkMemoryAllocator& a_allocator, std::int32_t a_numElements);                    // callee at 0xaa6d10
    void insert(hkMemoryAllocator& a_allocator, const hkpEntity* a_key, std::uint64_t a_value);  // callee at 0xaa6a60
};
static_assert(sizeof(EntitySet_ba9980) == 0x10, "EntitySet_ba9980 size");

// Saves the contact points of objects, so that they can be put back later.
class hkpSaveContactPointsUtil
{
public:
    struct Input;
    struct Island;

    // Decides whose contact points are saved.
    class EntitySelector
    {
    public:
        virtual ~EntitySelector() {}                            // 00
        virtual int shouldSave(const hkpEntity* a_entity) = 0;  // 01
    };

    static void saveContactPointsOfEntities(const Input& a_input, const Island& a_island, hkpEntity* const* a_entities, int a_numEntities);  // compared: 0xba9980

    static void saveContactPoints(const Input& a_input, const Island& a_island, hkpWorld* a_world, EntitySelector* a_selector);  // callee at 0xbab130
};
