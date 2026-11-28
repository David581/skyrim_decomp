// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Code origin: original; the listing and community declarations, BSTArray and NiPointer shapes after the sibling
// Adapted bodies: BSSpinLock::Unlock (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT) inlined
// 0x150e090 ShadowSceneNode::ClearLightArrays
// 0x150e680 ShadowSceneNode::QueueLightRemoveUnscoped
// 0x150e5e0 ShadowSceneNode::QueueLightRemoveByNode
// 0x150cf20 ShadowSceneNode::AttachObject
// 0x150d120 ShadowSceneNode::QueueLightAdd
// 0x150e330 ShadowSceneNode::QueueLightRemove
// CI hash: 0x150cf20 ?AttachObject@ShadowSceneNode@@QEAAXPEAVNiAVObject@@@Z
// CI hash: 0x150d120 ?QueueLightAdd@ShadowSceneNode@@QEAAXAEBV?$NiPointer@VBSLight@@@@@Z
// CI hash: 0x150e090 ?ClearLightArrays@ShadowSceneNode@@QEAAXXZ
// CI hash: 0x150e330 ?QueueLightRemove@ShadowSceneNode@@QEAAXPEAVBSLight@@@Z
// CI hash: 0x150e5e0 ?QueueLightRemoveByNode@ShadowSceneNode@@QEAAXPEAVNiLight@@@Z
// CI hash: 0x150e680 ?QueueLightRemoveUnscoped@ShadowSceneNode@@QEAAXPEAVBSLight@@@Z
#include <intrin.h>
#include "ShadowSceneNode_R5Queue.h"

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

// QueueLightRemove, AttachObject: CRASHLOGGER_PDB(59818@2026.10.24)
void ShadowSceneNode::QueueLightRemove(BSLight* a_light)
{
    if (a_light) {
        BSAutoLock lock(&lightQueueLock);
        MemoryContextScope scope(0x41);
        lightQueueRemove.Append(a_light);
    }
}

void ShadowSceneNode::AttachObject(NiAVObject* a_object)
{
    if (a_object) {
        // NiAVObject::flags at 0xF4: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
        if (!(a_object->unknown30[0xF4 - 0x30] & 1)) {
            BSAutoLock lock(&objectListLock);
            MemoryContextScope scope(0x20);
            particleNodes.Append(a_object);
        }
    }
}

// ClearLightArrays: CRASHLOGGER_PDB(59818@2026.10.24)
void ShadowSceneNode::ClearLightArrays()
{
    for (auto it = activeLights.begin(); it != activeLights.end(); ++it) {
        BSLight* entry = *it;
        if (entry) {
            NiPointer<BSLight> light(entry);
            QueueLightAdd(light);
        }
    }
    for (auto it = shadowLights.begin(); it != shadowLights.end(); ++it) {
        BSLight* entry = *it;
        if (entry) {
            NiPointer<BSLight> light(entry);
            QueueLightAdd(light);
        }
    }
    for (std::uint32_t i = 0; i < shadowCasterLights.iSize; ++i) {
        BSShadowLight* light = shadowCasterLights[i];
        if (light) {
            light->shadowmapIndex = 0xFF;
            shadowCasterLights[i] = nullptr;
        }
    }
}

// QueueLightRemoveByNode, QueueLightRemoveUnscoped: GUESS(low); no public name
void ShadowSceneNode::QueueLightRemoveByNode(NiLight* a_light)
{
    BSLight* light = FindActiveLight(a_light);
    if (light) {
        BSAutoLock lock(&lightQueueLock);
        lightQueueRemove.Append(light);
    }
}

void ShadowSceneNode::QueueLightRemoveUnscoped(BSLight* a_light)
{
    if (a_light) {
        BSAutoLock lock(&lightQueueLock);
        lightQueueRemove.Append(a_light);
    }
}

// ScrapArray: GUESS(low); the CrashLogger name for this address is RemoveLight_1
template class ScrapArray<void*, BSScrapArrayAllocator>;

// ShadowSceneNode_SetShadowCasterLightArrayEntry: CRASHLOGGER_PDB(59818@2026.10.24)
// Every other occupied caster slot in the range is released and takes the given light.
void ShadowSceneNode_SetShadowCasterLightArrayEntry(ShadowSceneNode* a_node, BSShadowLight* a_light, std::uint32_t a_start, std::uint32_t a_count)
{
    BSTArray<BSShadowLight*>& casters = a_node->shadowCasterLights;
    std::uint32_t end = a_start + a_count;
    for (std::uint32_t i = a_start; i < end; ++i) {
        BSShadowLight* entry = casters[i];
        if (entry && entry != a_light) {
            entry->shadowmapIndex = 0xFF;
            casters[i] = a_light;
        }
    }
}

// UpdateLightHavokCaster: CRASHLOGGER_PDB(59818@2026.10.24); the prototype there omits the light argument
// Every child node of the scene node and every always-render object of the portal graph is attached to the light.
static void AttachChildNodes(ShadowSceneNode* a_scene, BSLight* a_light)
{
    NiNodeChildren& kids = static_cast<NiNodeView*>(static_cast<NiAVObject*>(a_scene))->children;
    for (std::uint32_t i = 0; i < kids.emptyRunStart; ++i) {
        NiAVObject* child = kids.data[i];
        if (child) {
            NiNode* node = child->AsNode();
            if (node) {
                a_light->AttachObject(node, false, false);
            }
        }
    }
}

static void AttachAlwaysRenderObjects(ShadowSceneNode* a_scene, BSLight* a_light)
{
    if (a_scene->portalGraph) {
        for (std::uint32_t i = 0; i < a_scene->portalGraph->GetAlwaysRenderCount(); ++i) {
            NiAVObject* object = a_scene->portalGraph->GetAlwaysRenderAt(i);
            if (object) {
                a_light->AttachObject(object, false, false);
            }
        }
    }
}

void ShadowSceneNode::UpdateLightHavokCaster(BSLight* a_light)
{
    a_light->ClearGeometryList();
    AttachChildNodes(this, a_light);
    AttachAlwaysRenderObjects(this, a_light);
}
