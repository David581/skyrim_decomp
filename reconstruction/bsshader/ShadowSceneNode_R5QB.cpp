// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Code origin: original; the listing and community declarations, BSTArray and NiPointer shapes after the sibling
// Adapted bodies: BSSpinLock::Unlock (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT) inlined
// 0x150cf20 ShadowSceneNode::AttachObject
// 0x150d120 ShadowSceneNode::QueueLightAdd
// 0x150e330 ShadowSceneNode::QueueLightRemove
// CI hash: 0x150cf20 ?AttachObject@ShadowSceneNode@@QEAAXPEAVNiAVObject@@@Z
// CI hash: 0x150d120 ?QueueLightAdd@ShadowSceneNode@@QEAAXAEBV?$NiPointer@VBSLight@@@@@Z
// CI hash: 0x150e330 ?QueueLightRemove@ShadowSceneNode@@QEAAXPEAVBSLight@@@Z
#include <intrin.h>
#include "ShadowSceneNode_R5QB.h"

// The lock release is inlined into every guard, as the engine does.
void BSSpinLock::Unlock()
{
    _mm_lfence();  // ordering: serialise earlier loads before reading the owner
    std::uint32_t myThreadID = GetCurrentThreadId();

    if (owningThread == myThreadID) {
        if (lockCount == 1) {
            owningThread = 0;
            _mm_mfence();  // ordering: publish the cleared owner before releasing the count
            // atomic release: other threads spin on this count
            _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 0, 1);
        } else {
            // atomic release: other threads spin on this count
            _InterlockedDecrement(reinterpret_cast<volatile long*>(&lockCount));
        }
    }
}

// FindActiveLight, QueueLightAdd: the engine compiled these into the same unit as their callers. With the bodies in view the compiler
// knows the calls leave the argument and the local smart pointers alone, which fixes the exception states and the register use of the callers.
BSLight* ShadowSceneNode::FindActiveLight(NiLight* a_light)
{
    for (auto it = activeLights.begin(); it != activeLights.end(); ++it) {
        BSLight* entry = *it;
        if (entry && entry->light == a_light) {
            return entry;
        }
    }
    for (auto it = shadowLights.begin(); it != shadowLights.end(); ++it) {
        BSLight* entry = *it;
        if (entry && entry->light == a_light) {
            return entry;
        }
    }
    return nullptr;
}

void ShadowSceneNode::QueueLightAdd(const NiPointer<BSLight>& a_light)
{
    if (a_light.m_pObject && allowLightRemoveQueues) {
        BSAutoLock lock(&lightQueueLock);
        MemoryContextScope scope(0x1D);
        queuedRemove.Add(a_light);
    }
}

// QueueLightRemove, AttachObject: CRASHLOGGER_PDB(59818@2026.10.24); the PDB prototype for AttachObject omits the object argument it reads
void ShadowSceneNode::QueueLightRemove(BSLight* a_light)
{
    if (a_light) {
        BSAutoLock lock(&lightQueueLock);
        MemoryContextScope scope(0x41);
        lightQueueRemove.Append(a_light);
    }
}

// NiAVObjectFlagsView: GUESS(low); the listing only tests the low bit of NiAVObject::flags at 0xF4, which the shared stand-in keeps as opaque bytes
// flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
struct NiAVObjectFlagsView
{
    std::uint8_t unknown00[0xF4];
    std::uint8_t flags;  // F4
};

void ShadowSceneNode::AttachObject(NiAVObject* a_object)
{
    if (a_object) {
        if (!(reinterpret_cast<const NiAVObjectFlagsView*>(a_object)->flags & 1)) {
            BSAutoLock lock(&objectListLock);
            MemoryContextScope scope(0x20);
            particleNodes.Append(a_object);
        }
    }
}
