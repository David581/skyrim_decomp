// Source exposure: mixed (pinned listing, generated CrashLogger layout, RTTI and sibling symbol names through project records, community and sibling declarations through includes).
// Code origin: adapted from WeaponObject_107fba0.h and WeaponObject_107fa10.h at 638ba013f574.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: WeaponObject constructor from WeaponObject_107fba0.cpp and allocation from WeaponObject_107fa10.h at 638ba013f574 (CC0-1.0).
// WeaponObject: STANDIN EXE_RTTI; partial view using the collision base identified by WeaponObject_107fb20.h
// WeaponObject::WeaponObject, WeaponObject::Init, NiAVObject, bhkCollisionObject: SYMBOLS(tesv-2013-map)
// CFilter, CFilter::filter: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb); both allocator labels follow gamebryo/nimain/WeaponObject_107fa10.h
// NiCollisionObject, bhkCollisionObject: STANDIN EXE_RTTI; only the base relationship used by the cast, from bshavok/NiAVObject_1051e40.h at d18f989573
// FindCollisionObjectRecursive: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the signature follows the static method in gamebryo/nimain/NiAVObject.h
// Function107fc30, a_filter, a_object, a_parent, a_collision, a_flag, a_size, context, collision, result: GUESS(low)
#pragma once

#include "bscore/AutoMemContext.h"
#include "bshavok/bhkAttachmentCollisionObject_107f810.h"
#include "generated/crashlogger_pdb/types/CFilter.h"

class NiCollisionObject : public NiObject
{};

class bhkCollisionObject : public NiCollisionObject
{};

class WeaponObject : public bhkBlendCollisionObject
{
public:
    // Allocate the object from the engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // Connect the new object to its scene objects and collision filter.
    WeaponObject(CFilter a_filter, NiAVObject* a_object, NiAVObject* a_parent, bhkCollisionObject* a_collision, bool a_flag)
    {
        Init(a_filter, a_object, a_parent, a_collision, a_flag);
    }
    ~WeaponObject() override;

private:
    void Init(CFilter a_filter, NiAVObject* a_object, NiAVObject* a_parent, bhkCollisionObject* a_collision, bool a_flag);
};
static_assert(sizeof(WeaponObject) == 0x48, "weapon collision object size");

NiCollisionObject* FindCollisionObjectRecursive(NiAVObject* a_object);  // 0x1052030
WeaponObject* Function107fc30(CFilter a_filter, NiAVObject* a_object, NiAVObject* a_parent, bool a_flag);
