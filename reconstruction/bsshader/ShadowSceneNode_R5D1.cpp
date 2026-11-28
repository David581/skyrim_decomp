// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Code origin: original; the listing and community declarations
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenenode.cpp:4516 (the light type validation and the queued add)
// 0x150c810 ShadowSceneNode::AddLight(NiLight*, LIGHT_CREATE_PARAMS*)
#include "ShadowSceneNode_R5D1.h"
#include <intrin.h>

// Adapted bodies: BSSpinLock::Unlock (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT) inlined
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

// Adapted bodies: BSSpinLock::Lock (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT) inlined
// The lock acquire is inlined into the guarded sections, as the engine does.
void BSSpinLock::Lock()
{
    std::uint32_t myThreadID = GetCurrentThreadId();
    _mm_lfence();  // ordering: serialise earlier loads before reading the owner
    if (owningThread == myThreadID) {
        // atomic count: the owner re-enters without contention
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&lockCount));
    } else {
        // atomic acquire: only one thread may move the count from free to taken
        bool acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;
        if (!acquired) {
            _mm_pause();  // spin hint before backing off
            // atomic acquire: retry once after the spin hint
            acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;
            std::uint32_t spinCount = 0;
            while (!acquired) {
                if (spinCount < 10000) {
                    ++spinCount;
                    Sleep(0);
                } else {
                    Sleep(1);
                }
                // atomic acquire: retry after each sleep
                acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;
            }
            _mm_lfence();  // ordering: later loads wait for the acquire
        }
        owningThread = myThreadID;
        _mm_sfence();  // ordering: publish the owner before the guarded stores
    }
}

// AddLight: CRASHLOGGER_PDB(59818@2026.10.24)
BSLight* ShadowSceneNode::AddLight(NiLight* a_light, LIGHT_CREATE_PARAMS* a_params)
{
    MemoryContextScope scope(0x1D);
    if (!a_light) {
        return nullptr;
    }
    if (a_light->GetRTTI() != &g_niDirectionalLightRTTI && a_light->GetRTTI() != &g_niPointLightRTTI) {
        return nullptr;
    }

    BSAutoLock lock(&lightQueueLock);
    BSLight* light;
    if (a_params->shadowLight) {
        MemoryContextScope shadowScope(0x1D);
        BSShadowLight* shadowLight;
        // negated >= : a NaN field of view stays on the plain frustum light
        if (!(a_params->fov >= 3.14159265f)) {
            shadowLight = new BSShadowFrustumLight(a_params->fov, a_params->falloff, a_params->nearDistance, 0.0f);
        } else if (!(a_params->fov >= 6.28318531f)) {
            shadowLight = new BSShadowParabolicLight(false);
        } else {
            shadowLight = new BSShadowParabolicLight(true);
        }
        float bias = a_params->depthBias;
        shadowLight->tail.shadowBiasScale = bias;
        shadowLight->tail.sceneGraphIndex = a_params->sceneGraphIndex;
        light = shadowLight;
    } else {
        light = new BSLight;
    }

    light->Unk_02(a_light);
    light->dynamic = a_params->dynamic;
    light->portalStrict = a_params->portalStrict;
    light->affectLand = a_params->affectLand;
    light->affectWater = a_params->affectWater;
    light->objectNode = a_params->objectNode;
    light->lodFade = a_params->neverFades;
    light->lensFlareData = a_params->lensFlareData;
    if (BSLensFlareRenderData* flare = a_params->lensFlareData) {
        for (auto it = flare->sprites.begin(); it != flare->sprites.end(); ++it) {
            (*it)->Unk_02();
        }
    }
    queuedAdd.Append(light);
    light->portalGraph = portalGraph;
    return light;
}

// ResetScene: CRASHLOGGER_PDB(59818@2026.10.24)
void ShadowSceneNode::ResetScene(BSPortalGraph* a_graph)
{
    if (a_graph != portalGraph) {
        {
            BSAutoLock queueLock(&lightQueueLock);
            BSAutoLock objectLock(&objectListLock);
            allowLightRemoveQueues = false;
            queuedAdd.Clear(false);
            queuedRemove.Clear(false);
            lightQueueRemove.Clear(false);
            particleNodes.Clear(false);
            attachedNodes.Clear(false);
            alwaysRenderObjects.Clear(false);
            if (portalGraph) {
                for (auto it = portalGraph->rooms.begin(); it != portalGraph->rooms.end();) {
                    BSMultiBoundRoom* room = *it;
                    ++it;
                    if (!room) {
                        continue;
                    }
                    for (std::uint32_t i = 0; i < room->lights.iSize; ++i) {
                        room->lights[i]->rooms.EraseItem(room);
                    }
                    room->lights.Clear(true);
                    NiTListItem<BSPortal*>* pos = room->portals.head;
                    while (pos) {
                        BSPortal* portal = room->portals.GetNext(pos);
                        if (!portal) {
                            continue;
                        }
                        std::int32_t count = portal->portalSharedNode->lights.iSize;
                        for (std::int32_t i = 0; i < count; ++i) {
                            portal->portalSharedNode->lights[i]->portals.EraseItem(portal);
                        }
                        portal->portalSharedNode->lights.Clear(true);
                    }
                }
                portalGraph->occlusionShapes.RemoveAll();
            }
            allowLightRemoveQueues = true;
        }
        ClearLightArrays();
        ProcessQueuedLights(nullptr);
        RemoveLightAssociations(nullptr);
    }
    portalGraph = a_graph;
}

// RemoveLightAssociations: CRASHLOGGER_PDB(59818@2026.10.24)
void ShadowSceneNode::RemoveLightAssociations(NiAVObject* a_object)
{
    if (!a_object) {
        BSAutoLock queueLock(&lightQueueLock);
        for (auto it = queuedRemove.begin(); it != queuedRemove.end(); ++it) {
            BSLight* light = *it;
            if (!light) {
                continue;
            }
            {
                NiPointer<BSLight> reference(light);
                UnlinkLight(reference);
            }
            for (auto pending = lightQueueRemove.begin(); pending != lightQueueRemove.end(); ++pending) {
                if (*pending == light) {
                    lightQueueRemove.erase(pending);
                    break;
                }
            }
        }
        queuedRemove.Clear(false);
    }

    BSSpinLock* objectLock = &objectListLock;
    objectLock->Lock();
    {
        for (std::uint32_t i = 0; i < alwaysRenderObjects.iSize; ++i) {
            NiAVObject* object = alwaysRenderObjects[i];
            if (!object) {
                continue;
            }
            if (a_object && a_object != object) {
                continue;
            }
            if (object->AsGeometry()) {
                ShaderPropertyView* property = static_cast<GeometryView*>(object)->shaderProperty;
                if (property && property->lightData) {
                    property->lightData->RemoveGeometryFromLights(object);
                }
            } else {
                NiNode* node = object->AsNode();
                if (node) {
                    UnlinkChildLights(node);
                }
            }
            for (std::uint32_t j = 0; j < particleNodes.iSize; ++j) {
                if (particleNodes[j] == object) {
                    particleNodes.Remove(j, 1);
                    break;
                }
            }
        }
        if (!a_object) {
            alwaysRenderObjects.Clear(false);
        }
    }
    objectLock->Unlock();
    if (portalGraph && !a_object) {
        portalGraph->FlushAlwaysRenderChildAdds();
    }
}

// AddOrUpdateActiveLight, UnlinkLight: CRASHLOGGER_PDB(59818@2026.10.24)
// Callee bodies the queue pass expands or calls; the unit sees them so the optimiser makes the same inline choices as in the engine.
BSLight* ShadowSceneNode::AddOrUpdateActiveLight(BSLight* a_light)
{
    MemoryContextScope scope(0x1D);
    BSTArray<NiPointer<BSLight>>* lights = &activeLights;
    if (a_light->Unk_03()) {
        lights = &shadowLights;
    }
    for (auto it = lights->begin(); it != lights->end(); ++it) {
        BSLight* entry = *it;
        if (entry) {
            NiLight* node = entry->light;
            if (node == a_light->light) {
                entry->dynamic = a_light->dynamic;
                EnableLight(entry);
                return entry;
            }
        }
    }
    lights->Add(a_light);
    EnableLight(a_light);
    return nullptr;
}

void ShadowSceneNode::UnlinkLight(const NiPointer<BSLight>& a_light)
{
    BSTArray<NiPointer<BSLight>>* lights = &activeLights;
    if (a_light->Unk_03()) {
        lights = &shadowLights;
        for (std::uint32_t i = 0; i < shadowCasterLights.iSize; ++i) {
            if (shadowCasterLights[i] == static_cast<BSShadowLight*>(a_light.m_pObject)) {
                shadowCasterLights[i] = nullptr;
            }
        }
    }
    if (!a_light->objectNode && a_light->portalGraph == portalGraph && portalGraph) {
        a_light->ReleasePortalGraph();
    }
    BSLensFlareRenderData* flare = a_light->lensFlareData;
    if (flare) {
        for (auto it = flare->sprites.begin(); it != flare->sprites.end(); ++it) {
            BSLensFlareSpriteRenderData* sprite = *it;
            sprite->texture = nullptr;
        }
    }
    std::uint32_t index = 0xFFFFFFFF;
    for (std::uint32_t i = 0; i < lights->iSize && index == 0xFFFFFFFF; ++i) {
        if ((*lights)[i] == a_light) {
            index = i;
        }
    }
    if (index < lights->iSize) {
        lights->Remove(index, 1);
    }
}

// ProcessQueuedLights: CRASHLOGGER_PDB(59818@2026.10.24)
// The per-object light attach walk the queued objects share; the second argument tells attached nodes from particle nodes.
static inline void AttachListObject(ShadowSceneNode* a_scene, NiAVObject* a_object, bool a_attached)
{
    AVObjectView* view = reinterpret_cast<AVObjectView*>(a_object);
    // negated >= : a NaN radius takes the room cull
    if (a_object->AsNode() && !(view->boundRadius >= 150.0f)) {
        CullRoomLights(a_object, a_scene, a_attached, true);
        return;
    }
    NiNode* parentA = nullptr;
    NiNode* parentB = nullptr;
    NiNode* parent = view->parent;
    if (parent) {
        if (parent->GetRTTI() == &g_parentRttiA) {
            parentA = parent;
        } else if (parent->GetRTTI() == &g_parentRttiB) {
            parentB = parent;
        }
    }
    if (a_object->AsGeometry()) {
        AttachNearbyLights(a_object, a_scene, a_attached, parentA, parentB);
    } else {
        AttachNearbyNodeLights(a_object, a_scene, a_attached, parentA, parentB);
    }
}

void ShadowSceneNode::ProcessQueuedLights(BSGeometryListCullingProcess* a_process)
{
    BSAutoLock queueLock(&lightQueueLock);
    for (auto it = queuedAdd.begin(); it != queuedAdd.end(); ++it) {
        BSLight* light = *it;
        if (!light) {
            continue;
        }
        AddOrUpdateActiveLight(light);
    }
    for (auto it = lightQueueRemove.begin(); it != lightQueueRemove.end(); ++it) {
        BSLight* light = *it;
        if (light) {
            EnableLight(light);
        }
    }
    for (auto it = queuedRemove.begin(); it != queuedRemove.end(); ++it) {
        BSLight* light = *it;
        if (!light) {
            continue;
        }
        NiPointer<BSLight> reference(light);
        UnlinkLight(reference);
    }

    BSAutoLock objectLock(&objectListLock);
    for (std::uint32_t i = 0; i < attachedNodes.iSize; ++i) {
        NiAVObject* object = attachedNodes[i];
        if (object) {
            AttachListObject(this, object, true);
        }
    }
    for (std::uint32_t i = 0; i < particleNodes.iSize; ++i) {
        NiAVObject* object = particleNodes[i];
        if (object) {
            AttachListObject(this, object, false);
        }
    }
    for (std::uint32_t i = 0; i < alwaysRenderObjects.iSize; ++i) {
        NiAVObject* object = alwaysRenderObjects[i];
        if (!object) {
            continue;
        }
        if (object->AsGeometry()) {
            ShaderPropertyView* property = static_cast<GeometryView*>(object)->shaderProperty;
            if (property && property->lightData) {
                property->lightData->RemoveGeometryFromLights(object);
            }
        } else {
            NiNode* node = object->AsNode();
            if (node) {
                UnlinkChildLights(node);
            }
        }
    }
    queuedAdd.Clear(false);
    queuedRemove.Clear(false);
    lightQueueRemove.Clear(false);
    particleNodes.Clear(false);
    attachedNodes.Clear(false);
    alwaysRenderObjects.Clear(false);
    allowLightRemoveQueues = true;

    if (!disableLightUpdate) {
        using LightIterator = BSTArrayIterator<NiPointer<BSLight>>;
        LightIterator it(nullptr);
        if (activeLights.iSize) {
            it = LightIterator(static_cast<NiPointer<BSLight>*>(activeLights.pBuffer));
        }
        for (;;) {
            LightIterator last(nullptr);
            const std::uint32_t count = activeLights.iSize;
            if (!count) {
                last = LightIterator(nullptr);
            } else {
                last = LightIterator(&static_cast<NiPointer<BSLight>*>(activeLights.pBuffer)[count]);
            }
            if (!(it != last)) {
                break;
            }
            BSLight* light = *it;
            if (!light) {
                continue;
            }
            NiLight* niLight = light->light;
            if (!niLight || niLight->GetRefCount() == 1) {
                if (light->portalGraph == portalGraph) {
                    light->ReleasePortalGraph();
                }
                std::uint32_t index = static_cast<std::uint32_t>(it.pCurrent - static_cast<NiPointer<BSLight>*>(activeLights.pBuffer));
                activeLights.RemoveItems(index, 1);
                if (!activeLights.iSize) {
                    it = LightIterator(nullptr);
                } else {
                    it = LightIterator(static_cast<NiPointer<BSLight>*>(activeLights.pBuffer) + index);
                }
                continue;
            }
            if (light->dynamic && light->unk44) {
                if (niLight->flags & 1) {
                    light->ClearGeometryList();
                } else if (light->frustumCull != 0xFF) {
                    light->position = NiPoint3(niLight->boundCenter.x, niLight->boundCenter.y, niLight->boundCenter.z);
                    EnableLight(light);
                }
            }
            if (a_process) {
                light->UpdateLODFadeAndCull(a_process);
            }
            ++it;
        }
    }
}

// PropagateRoomVisibility: CRASHLOGGER_PDB(59818@2026.10.24)
// Every viable edge of a portal opening carries class zero; the mask collects the zero bytes.
static inline std::uint32_t PortalViableEdgeMask(const BSPortal* a_portal)
{
    return (a_portal->edgeClass[3] == 0 ? 8u : 0u) | (a_portal->edgeClass[2] == 0 ? 4u : 0u) | (a_portal->edgeClass[1] == 0 ? 2u : 0u) |
           (a_portal->edgeClass[0] == 0 ? 1u : 0u);
}

void ShadowSceneNode::PropagateRoomVisibility(BSMultiBoundRoom* a_room, BSCullingProcess* a_process, NiFrustumPlanes* a_planes, bool a_flag, bool a_bypassCompound)
{
    MemoryContextScope scope(0x20);
    BSScrapArray<BSMultiBoundRoom*> accumulated;
    BSScrapArray<BSMultiBoundRoom*> queue;
    NiCamera* camera = a_process->camera;
    BSCompoundFrustumCache* entry = a_process->unk30190;
    if (a_flag) {
        entry->openAllowed = false;
    }
    BSCompoundFrustum* unbound = &entry->openFrustum;
    unbound->SetCamera(camera);

    if (!a_room) {
        if (!a_bypassCompound && portalGraph->occlusionShapes.count) {
            a_flag = true;
            NiTListItem<BSOcclusionShape*>* pos = portalGraph->occlusionShapes.head;
            while (pos) {
                BSOcclusionShape* shape = portalGraph->occlusionShapes.GetNext(pos);
                if (shape) {
                    unbound->AddOcclusionShapeToGroup(shape, a_planes, a_flag);
                }
            }
            if (!a_flag) {
                unbound->EndGroup();
            }
        }
        queue.Add(nullptr);
    } else {
        BSCompoundFrustum* frustum = BSCompoundFrustum::Create();
        frustum->SetCamera(camera);
        a_flag = true;
        if (!a_bypassCompound && a_room->occluderList.count) {
            NiTListItem<BSOcclusionShape*>* pos = a_room->occluderList.head;
            while (pos) {
                BSOcclusionShape* shape = a_room->occluderList.GetNext(pos);
                if (shape) {
                    frustum->AddOcclusionShapeToGroup(shape, a_planes, a_flag);
                }
            }
            if (!a_flag) {
                frustum->EndGroup();
            }
        }
        entry->Insert(a_room, frustum);
        queue.Add(a_room);
    }

    while (queue.iSize) {
        BSMultiBoundRoom* current = queue.PopFront();
        NiTPointerList<BSPortal*>* portals;
        BSCompoundFrustum* currentFrustum;
        if (current) {
            entry->AddRoomToAccumList(current);
            portals = &current->portals;
            currentFrustum = entry->Find(current);
        } else {
            entry->openAllowed = true;
            portals = &portalGraph->unk28;
            currentFrustum = unbound;
        }
        currentFrustum->Prethread();

        NiTListItem<BSPortal*>* pos = portals->head;
        while (pos) {
            BSPortal* portal = portals->GetNext(pos);
            if (!portal) {
                continue;
            }
            if (entry->Find(portal->portalSharedNode)) {
                continue;
            }
            if (!currentFrustum->skipViewFrustum && !a_process->TestPortal(portal)) {
                continue;
            }
            if (!a_bypassCompound && !currentFrustum->ProcessPortal(portal)) {
                continue;
            }
            BSMultiBoundRoom* destination = portal->entranceRoom;
            if (destination == current) {
                destination = portal->exitRoom;
                if (destination == current) {
                    continue;
                }
            }
            if (destination != a_room) {
                queue.Add(destination);
                if (a_bypassCompound) {
                    if (destination && !entry->Find(destination)) {
                        entry->Insert(destination, BSCompoundFrustum::Create());
                    }
                } else if (!destination) {
                    BSPortalGraph* graph = portalGraph;
                    if (unbound->freeOp != 0) {
                        unbound->PrependUnionGroupStart();
                        if (currentFrustum->freeOp != 0 || graph->occlusionShapes.count) {
                            unbound->StartGroupIntersection();
                            if (currentFrustum->freeOp != 0) {
                                unbound->Append(currentFrustum);
                            }
                        }
                        unbound->AddPortalOpening(portal, 0);
                        NiTListItem<BSOcclusionShape*>* shapePos = graph->occlusionShapes.head;
                        while (shapePos) {
                            unbound->AddOcclusionShapeIfVisible(graph->occlusionShapes.GetNext(shapePos), currentFrustum);
                        }
                        unbound->EndGroup();
                        if (currentFrustum->freeOp != 0 || graph->occlusionShapes.count) {
                            unbound->EndGroup();
                        }
                    } else {
                        if (currentFrustum->freeOp != 0 || graph->occlusionShapes.count) {
                            unbound->StartGroupIntersection();
                            if (currentFrustum->freeOp != 0) {
                                g_portalScratchFrustum.Reset();
                                g_portalScratchFrustum.CopyForPortal(currentFrustum, portal);
                                unbound->Append(&g_portalScratchFrustum);
                            }
                        }
                        unbound->AddPortalOpening(portal, 0);
                        NiTListItem<BSOcclusionShape*>* shapePos = graph->occlusionShapes.head;
                        while (shapePos) {
                            unbound->AddOcclusionShapeIfVisible(graph->occlusionShapes.GetNext(shapePos), currentFrustum);
                        }
                        if (currentFrustum->freeOp != 0 || graph->occlusionShapes.count) {
                            unbound->EndGroup();
                        }
                        if (currentFrustum->freeOp == 0 && PortalViableEdgeMask(portal) == 0xF) {
                            unbound->skipViewFrustum = true;
                        }
                    }
                } else {
                    BSCompoundFrustum* frustum = entry->Find(destination);
                    if (frustum && frustum->freeOp != 0) {
                        frustum->PrependUnionGroupStart();
                        if (currentFrustum->freeOp != 0 || destination->occluderList.count) {
                            frustum->StartGroupIntersection();
                            if (currentFrustum->freeOp != 0) {
                                frustum->Append(currentFrustum);
                            }
                        }
                        frustum->AddPortalOpening(portal, 0);
                        NiTListItem<BSOcclusionShape*>* shapePos = destination->occluderList.head;
                        while (shapePos) {
                            frustum->AddOcclusionShapeIfVisible(destination->occluderList.GetNext(shapePos), currentFrustum);
                        }
                        frustum->EndGroup();
                        if (currentFrustum->freeOp != 0 || destination->occluderList.count) {
                            frustum->EndGroup();
                        }
                    } else {
                        if (!frustum) {
                            frustum = BSCompoundFrustum::Create();
                        }
                        frustum->SetCamera(camera);
                        // inherited operators are kept only while the source expression stays short
                        BSCompoundFrustum* inherited = static_cast<std::int32_t>(currentFrustum->freeOp) <= 25 ? currentFrustum : nullptr;
                        if ((inherited && inherited->freeOp != 0) || destination->occluderList.count) {
                            frustum->StartGroupIntersection();
                        }
                        if (inherited && inherited->freeOp != 0) {
                            g_portalScratchFrustum.Reset();
                            g_portalScratchFrustum.CopyForPortal(inherited, portal);
                            frustum->Append(&g_portalScratchFrustum);
                        }
                        frustum->AddPortalOpening(portal, 0);
                        NiTListItem<BSOcclusionShape*>* shapePos = destination->occluderList.head;
                        while (shapePos) {
                            frustum->AddOcclusionShapeIfVisible(destination->occluderList.GetNext(shapePos), inherited);
                        }
                        if ((inherited && inherited->freeOp != 0) || destination->occluderList.count) {
                            if (frustum->freeOp == 1) {
                                frustum->SetCamera(camera);
                            } else {
                                frustum->EndGroup();
                            }
                        }
                        if (!inherited || inherited->skipViewFrustum || (inherited->freeOp == 0 && PortalViableEdgeMask(portal) == 0xF)) {
                            frustum->skipViewFrustum = true;
                        }
                        if (!entry->Find(destination)) {
                            entry->Insert(destination, frustum);
                        }
                    }
                }
            }
            entry->Insert(portal->portalSharedNode, BSCompoundFrustum::Create());
        }
    }
}

// g_defaultLightColor, g_defaultLightPoint, g_focusCentre, g_shadowCascadeCount: GUESS(low); data the constructor reads
extern const NiColor g_defaultLightColor;
extern const NiPoint3 g_defaultLightPoint;
extern const float g_focusCentre;
extern std::uint32_t g_shadowCascadeCount;

// ShadowSceneNode::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
ShadowSceneNode::ShadowSceneNode(std::uint32_t a_addCapacity, std::uint32_t a_removeCapacity, std::uint32_t a_removeQueueCapacity, std::uint32_t a_particleCapacity, std::uint32_t a_attachedCapacity, std::uint32_t a_alwaysRenderCapacity)
    : NiNodeStandIn(0),
      queuedAdd(a_addCapacity),
      queuedRemove(a_removeCapacity),
      lightQueueRemove(a_removeQueueCapacity),
      alwaysRenderObjects(a_alwaysRenderCapacity),
      particleNodes(a_particleCapacity),
      attachedNodes(a_attachedCapacity)
{
    SetName(BSFixedString("ShadowSceneNode"));
    activeLights.Clear(true);
    disableLightUpdate = false;
    eyePosition = g_defaultLightPoint;
    portalGraph = nullptr;
    prevTransformIndex = 0;

    NiLight* light = new NiLight;
    light->ambient = g_defaultLightColor;
    light->diffuse = g_defaultLightColor;
    sunLight = new BSLight;
    sunLight->Unk_02(light);
    cloudLight = nullptr;
    {
        MemoryContextScope scope(0x1D);
        std::uint32_t cascades = g_shadowCascadeCount;
        shadowDirLight = new BSShadowDirectionalLight(cascades);
        shadowDirLight->Unk_02(light);
        shadowCasterLights.Resize(cascades + 8);
    }

    ObjectStateView* state = reinterpret_cast<ObjectStateView*>(static_cast<NiAVObject*>(this));
    state->flags |= 1u << 11;
    state->fade = 1.0f;
    state->flags |= 1u << 13;
    wireframe = false;
    opaqueWireframe = false;
    lightingOffset = g_defaultLightPoint;
    allowLightRemoveQueues = true;
    unk248 = 0;
    unk304 = 3.0f;

    focusFrustum = new FocusFrustum;
    FocusFrustum* frustum = focusFrustum;
    frustum->limitA = 0.0f;
    frustum->limitB = 0.0f;
    FocusFrustum* farLimits = focusFrustum;
    farLimits->limitC = 500000.0f;
    farLimits->limitD = 500000.0f;
    float centre = g_focusCentre;
    focusFrustum->centreA = FocusPoint(centre, centre, 0.5f);
    focusFrustum->centreB = FocusPoint(centre, centre, 0.5f);
    focusFrustum->centreC = FocusPoint(centre, centre, 0.5f);
}
