// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names, community, sibling-build symbol and sibling-source declarations, through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PhantomPointCollector3ffb10, collector, phantom, filterGroup, unk228, PhantomPointCollector3ffb10::SetFilterGroup, PhantomPointCollector3ffb10::operator delete, WorldObjectReference3ffb10, WorldObjectReference3ffb10::Clear, WorldObjectReference3ffb10::Release, object, old, a_group, a_object: GUESS(low); the class has no table of its own, so the image does not name it
// hkpAllCdPointCollector: from bshavok/hkpAllCdPointCollector_3ffbe0.h, labelled there
// bhkWorldObject: from bshavok/bhkRigidBody.h and the headers it includes, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bhkRigidBody.h"
#include "hkpAllCdPointCollector_3ffbe0.h"
#include "../bscore/AutoMemContext.h"
#include "../bscore/MemoryManager.h"

// A counted reference to a physics object. The shared NiPointer.h asks its type for count helpers bhkWorldObject does not declare.
class WorldObjectReference3ffb10
{
public:
    ~WorldObjectReference3ffb10()
    {
        if (object) {
            Release(object);
        }
    }

    // Lets go of the object.
    void Clear()
    {
        bhkWorldObject* const old = object;
        if (old) {
            object = nullptr;
            Release(old);
        }
    }

    bhkWorldObject* object;  // 00

private:
    static void Release(bhkWorldObject* a_object)
    {
        // Reference counts are shared between engine threads.
        if (_InterlockedDecrement(reinterpret_cast<long*>(&a_object->_refCount)) == 0) {
            a_object->DeleteThis();
        }
    }
};

// A phantom shape in the physics world together with the contacts a query of it collects.
class PhantomPointCollector3ffb10
{
public:
    // Lets go of the phantom under the physics allocation context; the collector goes after it.
    ~PhantomPointCollector3ffb10()
    {
        AutoMemContext context(0x34);
        phantom.Clear();
    }

    static void operator delete(void* a_object) { MemoryManager::Instance().Deallocate(a_object, true); }

    // Moves the phantom to another collision group.
    void SetFilterGroup(std::uint32_t a_group);  // callee at 0x3ffb10

    hkpAllCdPointCollector      collector;    // 000
    WorldObjectReference3ffb10  phantom;      // 220
    bool                        unk228;       // 228
    std::uint32_t               filterGroup;  // 22C
};
static_assert(offsetof(PhantomPointCollector3ffb10, phantom) == 0x220, "phantom offset");
static_assert(offsetof(PhantomPointCollector3ffb10, filterGroup) == 0x22C, "filterGroup offset");
static_assert(sizeof(PhantomPointCollector3ffb10) == 0x230, "PhantomPointCollector3ffb10 size");
