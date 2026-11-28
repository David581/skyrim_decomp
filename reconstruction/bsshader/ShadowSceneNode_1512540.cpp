// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Code origin: original; the listing and community declarations
// Adapted bodies: none
// 0x1512540 ShadowSceneNode::AccumulateLight_se99752_ae106400
// 0x1513290 ShadowSceneNode::AccumulateLight_se99753_ae106401
#include "ShadowSceneNode_1512540.h"

// ShadowSceneNode_AccumulateLight_1: CRASHLOGGER_PDB(59818@2026.10.24); the CrashLogger name is ShadowSceneNode::AccumulateLight_se99752_ae106400
// Attaches the geometry a light reaches: through the rooms and portals of the portal graph when there is one, else the children of the scene.
// A caller that passes a list collects the objects there instead of attaching them to the light.
void ShadowSceneNode_AccumulateLight_1(ShadowSceneNode* a_scene, BSLight* a_light, ShadowObjectArray* a_list, bool a_flag)
{
    bool portalStrict = a_light->portalStrict;
    if (!a_light->Unk_03()) {
        PushGeometryListFence(a_light);
    }

    BSCullingProcess* process = a_light->cullingProcess;
    NiCamera* camera;
    if (!process) {
        MemoryContextScope scope(0x20);
        BSParabolicCullingProcess* created = new BSParabolicCullingProcess(0);
        BSPortalGraphEntry* entry = new BSPortalGraphEntry;
        NiCameraObject* created_camera = new NiCameraObject;
        camera = created_camera;
        camera->worldPosition = a_light->light->boundCenter;
        created->UpdateLightPlanes(camera, LightRadiusOf(a_light->light), true);
        SetProcessEntry(created, entry);
        a_light->cullingProcess = created;
        process = created;
    } else {
        camera = process->camera;
        camera->worldPosition = a_light->light->boundCenter;
        if (GetProcessRTTI(process) == &g_parabolicCullingRTTI) {
            static_cast<BSParabolicCullingProcess*>(process)->UpdateLightPlanes(camera, LightRadiusOf(a_light->light), false);
        } else {
            process->camera = camera;
        }
    }

    if (a_light->objectNode) {
        if (a_list) {
            a_list->Append(a_light->objectNode);
        } else {
            AttachObjectToLight(a_light, a_light->objectNode, process, a_flag);
        }
    } else if (a_scene->portalGraph && a_scene->portalGraph->rooms.iSize) {
        WorldTransformView* source = WorldTransformOf(a_light->light);
        WorldTransformView* target = WorldTransformOf(camera);
        target->translate = a_light->light->boundCenter;
        target->rotate = source->rotate;
        GetProcessEntry(process)->ClearRoomAccumList();
        GetProcessEntry(process)->ClearVisibility();
        if (portalStrict) {
            NiPointer<BSMultiBoundRoom> room = GetProcessEntry(process)->root;
            if (!PortalGraphIsCompatibleEntry(g_mainShadowSceneNode->portalGraph, GetProcessEntry(process))) {
                room = nullptr;
                GetProcessEntry(process)->SetPortalGraph(g_mainShadowSceneNode->portalGraph);
                GetProcessEntry(process)->version = static_cast<BSPortalGraphEx*>(g_mainShadowSceneNode->portalGraph)->version;
            }
            float nearPlane = camera->frustum.nearPlane;
            NiPoint3 point(nearPlane * target->rotate.entry[0] + target->translate.x, nearPlane * target->rotate.entry[3] + target->translate.y,
                nearPlane * target->rotate.entry[6] + target->translate.z);
            if (room) {
                if (!static_cast<BSMultiBoundRoomEx*>(room.m_pObject)->ContainsPoint(&point)) {
                    room = nullptr;
                } else {
                    a_scene->PropagateRoomVisibility(room, process, GetProcessPlanes(process), true, !a_light->Unk_03());
                }
            }
            BSPortalGraph* graph = a_scene->portalGraph;
            for (auto it = graph->rooms.begin(); it != graph->rooms.end();) {
                BSMultiBoundRoom* other = *it;
                ++it;
                if (!other || other == room) {
                    continue;
                }
                if (!static_cast<BSMultiBoundRoomEx*>(other)->ContainsPoint(&point)) {
                    continue;
                }
                a_scene->PropagateRoomVisibility(other, process, GetProcessPlanes(process), true, !a_light->Unk_03());
                if (!room) {
                    room = other;
                }
            }
            if (!room) {
                a_scene->PropagateRoomVisibility(nullptr, process, GetProcessPlanes(process), true, !a_light->Unk_03());
            }
            GetProcessEntry(process)->SetRoomRoot(room);
            for (auto it = graph->rooms.begin(); it != graph->rooms.end();) {
                BSMultiBoundRoom* other = *it;
                ++it;
                if (other && !GetProcessEntry(process)->FindVisibility(other)) {
                    RemoveLightRoom(a_light, GetProcessEntry(process), other);
                }
            }
        } else {
            GetProcessEntry(process)->openAllowed = true;
            GetProcessEntry(process)->SetPortalGraph(a_scene->portalGraph);
            BoundView bound;
            bound.radius = LightRadiusOf(a_light->light);
            bound.center = a_light->light->boundCenter;
            BSPortalGraph* graph = a_scene->portalGraph;
            for (auto it = graph->rooms.begin(); it != graph->rooms.end();) {
                BSMultiBoundRoom* other = *it;
                ++it;
                if (!other) {
                    continue;
                }
                if (static_cast<BSMultiBoundRoomEx*>(other)->IntersectsBound(&bound)) {
                    AddLightRoom(a_light, GetProcessEntry(process), other, true);
                } else {
                    RemoveLightRoom(a_light, GetProcessEntry(process), other);
                }
            }
        }

        a_light->portalSharedNodes.Clear(false);
        for (auto roomIt = GetProcessEntry(process)->rooms.begin(); roomIt != GetProcessEntry(process)->rooms.end();) {
            BSMultiBoundRoom* room = *roomIt;
            ++roomIt;
            if (!room) {
                continue;
            }
            if (!portalStrict) {
                if (!a_list) {
                    AttachObjectToLight(a_light, ObjectOf(room), process, a_flag);
                }
            } else {
                if (!GetProcessEntry(process)->FindVisibility(room)) {
                    continue;
                }
                if (!a_list) {
                    AttachCulledChildren(a_light, ObjectOf(room), process, a_flag);
                }
            }
            if (FindArrayIndex(a_light->rooms, room) == 0xFFFFFFFF) {
                AppendLightRoom(&a_light->rooms, room);
            }
            if (FindArrayIndex(room->lights, a_light) == 0xFFFFFFFF) {
                room->lights.Add(a_light);
            }
            if (a_list) {
                AppendRoomToAccumList(a_list, room);
            }
            NiTListItem<BSPortal*>* pos = room->portals.head;
            while (pos) {
                BSPortal* portal = room->portals.GetNext(pos);
                if (!portal) {
                    continue;
                }
                BSPortalSharedNode* shared = portal->portalSharedNode;
                if (FindArrayIndex(shared->lights, a_light) == 0xFFFFFFFF) {
                    shared->lights.Add(a_light);
                }
                if (FindArrayIndex(a_light->portals, portal) == 0xFFFFFFFF) {
                    a_light->portals.Add(portal);
                }
                if (a_list) {
                    BSMultiBoundRoom* reached = FindPortalRoom(g_mainShadowSceneNode, process, portal);
                    if (reached) {
                        GetProcessEntry(process)->AddVisibilityToMap(portal->portalSharedNode, reached);
                    }
                    AppendSharedNode(a_list, portal->portalSharedNode);
                } else if (FindArrayIndex(a_light->portalSharedNodes, shared) == 0xFFFFFFFF) {
                    if (portalStrict) {
                        AttachCulledChildren(a_light, ObjectOf(shared), process, a_flag);
                    } else {
                        AttachObjectToLight(a_light, ObjectOf(shared), process, a_flag);
                    }
                    AppendLightSharedNode(&a_light->portalSharedNodes, shared);
                }
            }
        }

        if (GetProcessEntry(process)->openAllowed) {
            BSPortalGraphEx* graph = GetProcessEntry(process)->portalGraph;
            if (graph) {
                std::uint32_t count = graph->alwaysRenderCount;
                for (std::uint32_t i = 0; i < count; ++i) {
                    AttachOrAppend(a_list, graph->alwaysRender[i], a_light, process, a_flag);
                }
            }
            NiNodeChildren& kids = static_cast<NiNodeView*>(static_cast<NiAVObject*>(a_scene))->children;
            if (kids.emptyRunStart > 6 && kids.data[6]) {
                NiNode* node = kids.data[6]->AsNode();
                if (node) {
                    AttachOrAppend(a_list, node, a_light, process, a_flag);
                }
            }
        } else {
            for (std::uint32_t i = 0; i < a_scene->portalGraph->GetAlwaysRenderCount(); ++i) {
                CullableObject* object = a_scene->portalGraph->GetAlwaysRenderAt(i);
                if (!object) {
                    continue;
                }
                if (a_list) {
                    a_list->Append(ObjectOf(object));
                } else {
                    AttachObjectToLight(a_light, ObjectOf(object), process, a_flag);
                }
            }
        }
    } else {
        if (a_list) {
            a_list->Clear(false);
        }
        NiNodeChildren& kids = static_cast<NiNodeView*>(static_cast<NiAVObject*>(a_scene))->children;
        if (a_scene == g_mainShadowSceneNode) {
            NiNode* first = nullptr;
            if (kids.emptyRunStart > 3 && kids.data[3]) {
                first = kids.data[3]->AsNode();
            }
            AttachOrAppend(a_list, first, a_light, nullptr, a_flag);
            if (kids.emptyRunStart > 6 && kids.data[6]) {
                NiNode* second = kids.data[6]->AsNode();
                if (second) {
                    AttachOrAppend(a_list, second, a_light, nullptr, a_flag);
                }
            }
        } else {
            for (std::uint32_t i = 0; i < kids.emptyRunStart; ++i) {
                NiAVObject* child = kids.data[i];
                if (child) {
                    NiNode* node = child->AsNode();
                    if (node) {
                        a_list->Add(node);
                    }
                }
            }
        }
        if (a_scene->portalGraph) {
            for (std::uint32_t i = 0; i < a_scene->portalGraph->GetAlwaysRenderCount(); ++i) {
                CullableObject* object = a_scene->portalGraph->GetAlwaysRenderAt(i);
                if (object && !reinterpret_cast<AVObjectView*>(object)->parent) {
                    a_list->Add(ObjectOf(object));
                }
            }
        }
    }

    if (!a_light->Unk_03()) {
        RemoveStaleGeometry(a_light);
    }
}

// ShadowSceneNode_AccumulateLight_2: CRASHLOGGER_PDB(59818@2026.10.24); the CrashLogger name is ShadowSceneNode::AccumulateLight_se99753_ae106401
// Attaches the geometry a light reaches: through the rooms and portals of the portal graph when there is one, else the children of the scene.
// A caller that passes a list collects the objects there instead of attaching them to the light.
void ShadowSceneNode_AccumulateLight_2(ShadowSceneNode* a_scene, BSLight* a_light, ShadowObjectArray* a_list, bool a_flag)
{
    bool portalStrict = a_light->portalStrict;
    if (!a_light->Unk_03()) {
        PushGeometryListFence(a_light);
    }

    BSCullingProcess* process = a_light->cullingProcess;
    NiCamera* camera;
    if (!process) {
        MemoryContextScope scope(0x20);
        BSParabolicCullingProcess* created = new BSParabolicCullingProcess(0);
        BSPortalGraphEntry* entry = new BSPortalGraphEntry;
        NiCameraObject* created_camera = new NiCameraObject;
        camera = created_camera;
        camera->worldPosition = a_light->light->boundCenter;
        created->UpdateLightPlanes(camera, LightRadiusOf(a_light->light), true);
        SetProcessEntry(created, entry);
        a_light->cullingProcess = created;
        process = created;
    } else {
        camera = process->camera;
        camera->worldPosition = a_light->light->boundCenter;
        if (GetProcessRTTI(process) == &g_parabolicCullingRTTI) {
            static_cast<BSParabolicCullingProcess*>(process)->UpdateLightPlanes(camera, LightRadiusOf(a_light->light), false);
        } else {
            process->camera = camera;
        }
    }

    if (a_light->objectNode) {
        if (a_list) {
            a_list->Append(a_light->objectNode);
        } else {
            AttachObjectToLight(a_light, a_light->objectNode, process, a_flag);
        }
    } else if (a_scene->portalGraph && a_scene->portalGraph->rooms.iSize) {
        WorldTransformView* source = WorldTransformOf(a_light->light);
        WorldTransformView* target = WorldTransformOf(camera);
        target->translate = a_light->light->boundCenter;
        target->rotate = source->rotate;
        GetProcessEntry(process)->ClearRoomAccumList();
        GetProcessEntry(process)->ClearVisibility();
        if (portalStrict) {
            NiPointer<BSMultiBoundRoom> room = GetProcessEntry(process)->root;
            if (!PortalGraphIsCompatibleEntry(g_mainShadowSceneNode->portalGraph, GetProcessEntry(process))) {
                room = nullptr;
                GetProcessEntry(process)->SetPortalGraph(g_mainShadowSceneNode->portalGraph);
                GetProcessEntry(process)->version = static_cast<BSPortalGraphEx*>(g_mainShadowSceneNode->portalGraph)->version;
            }
            float nearPlane = camera->frustum.nearPlane;
            NiPoint3 point(nearPlane * target->rotate.entry[0] + target->translate.x, nearPlane * target->rotate.entry[3] + target->translate.y,
                nearPlane * target->rotate.entry[6] + target->translate.z);
            if (room) {
                if (!static_cast<BSMultiBoundRoomEx*>(room.m_pObject)->ContainsPoint(&point)) {
                    room = nullptr;
                } else {
                    a_scene->PropagateRoomVisibility(room, process, GetProcessPlanes(process), true, !a_light->Unk_03());
                }
            }
            BSPortalGraph* graph = a_scene->portalGraph;
            for (auto it = graph->rooms.begin(); it != graph->rooms.end();) {
                BSMultiBoundRoom* other = *it;
                ++it;
                if (!other || other == room) {
                    continue;
                }
                if (!static_cast<BSMultiBoundRoomEx*>(other)->ContainsPoint(&point)) {
                    continue;
                }
                a_scene->PropagateRoomVisibility(other, process, GetProcessPlanes(process), true, !a_light->Unk_03());
                if (!room) {
                    room = other;
                }
            }
            if (!room) {
                a_scene->PropagateRoomVisibility(nullptr, process, GetProcessPlanes(process), true, !a_light->Unk_03());
            }
            GetProcessEntry(process)->SetRoomRoot(room);
            for (auto it = graph->rooms.begin(); it != graph->rooms.end();) {
                BSMultiBoundRoom* other = *it;
                ++it;
                if (other && !GetProcessEntry(process)->FindVisibility(other)) {
                    RemoveLightRoom(a_light, GetProcessEntry(process), other);
                }
            }
        } else {
            GetProcessEntry(process)->openAllowed = true;
            GetProcessEntry(process)->SetPortalGraph(a_scene->portalGraph);
            BoundView bound;
            bound.radius = LightRadiusOf(a_light->light);
            bound.center = a_light->light->boundCenter;
            BSPortalGraph* graph = a_scene->portalGraph;
            for (auto it = graph->rooms.begin(); it != graph->rooms.end();) {
                BSMultiBoundRoom* other = *it;
                ++it;
                if (!other) {
                    continue;
                }
                if (static_cast<BSMultiBoundRoomEx*>(other)->IntersectsBound(&bound)) {
                    AddLightRoom(a_light, GetProcessEntry(process), other, true);
                } else {
                    RemoveLightRoom(a_light, GetProcessEntry(process), other);
                }
            }
        }

        a_light->portalSharedNodes.Clear(false);
        for (auto roomIt = GetProcessEntry(process)->rooms.begin(); roomIt != GetProcessEntry(process)->rooms.end();) {
            BSMultiBoundRoom* room = *roomIt;
            ++roomIt;
            if (!room) {
                continue;
            }
            if (!portalStrict) {
                if (!a_list) {
                    AttachObjectToLight(a_light, ObjectOf(room), process, a_flag);
                }
            } else {
                if (!GetProcessEntry(process)->FindVisibility(room)) {
                    continue;
                }
                if (!a_list) {
                    AttachCulledChildren(a_light, ObjectOf(room), process, a_flag);
                }
            }
            if (FindArrayIndex(a_light->rooms, room) == 0xFFFFFFFF) {
                AppendLightRoom(&a_light->rooms, room);
            }
            if (FindArrayIndex(room->lights, a_light) == 0xFFFFFFFF) {
                room->lights.Add(a_light);
            }
            if (a_list) {
                AppendRoomToAccumList(a_list, room);
            }
            NiTListItem<BSPortal*>* pos = room->portals.head;
            while (pos) {
                BSPortal* portal = room->portals.GetNext(pos);
                if (!portal) {
                    continue;
                }
                BSPortalSharedNode* shared = portal->portalSharedNode;
                if (FindArrayIndex(shared->lights, a_light) == 0xFFFFFFFF) {
                    shared->lights.Add(a_light);
                }
                if (FindArrayIndex(a_light->portals, portal) == 0xFFFFFFFF) {
                    a_light->portals.Add(portal);
                }
                if (a_list) {
                    BSMultiBoundRoom* reached = FindPortalRoom(g_mainShadowSceneNode, process, portal);
                    if (reached) {
                        GetProcessEntry(process)->AddVisibilityToMap(portal->portalSharedNode, reached);
                    }
                    AppendSharedNode(a_list, portal->portalSharedNode);
                } else if (FindArrayIndex(a_light->portalSharedNodes, shared) == 0xFFFFFFFF) {
                    if (portalStrict) {
                        AttachCulledChildren(a_light, ObjectOf(shared), process, a_flag);
                    } else {
                        AttachObjectToLight(a_light, ObjectOf(shared), process, a_flag);
                    }
                    AppendLightSharedNode(&a_light->portalSharedNodes, shared);
                }
            }
        }

        if (GetProcessEntry(process)->openAllowed) {
            BSPortalGraphEx* graph = GetProcessEntry(process)->portalGraph;
            if (graph) {
                std::uint32_t count = graph->alwaysRenderCount;
                for (std::uint32_t i = 0; i < count; ++i) {
                    AttachObjectToLight(a_light, graph->alwaysRender[i], process, a_flag);
                }
            }
            NiNodeChildren& kids = static_cast<NiNodeView*>(static_cast<NiAVObject*>(a_scene))->children;
            if (kids.emptyRunStart > 6 && kids.data[6]) {
                NiNode* node = kids.data[6]->AsNode();
                if (node) {
                    AttachObjectToLight(a_light, node, process, a_flag);
                }
            }
        } else {
            for (std::uint32_t i = 0; i < a_scene->portalGraph->GetAlwaysRenderCount(); ++i) {
                CullableObject* object = a_scene->portalGraph->GetAlwaysRenderAt(i);
                if (!object) {
                    continue;
                }
                if (a_list) {
                    a_list->Append(ObjectOf(object));
                } else {
                    AttachObjectToLight(a_light, ObjectOf(object), process, a_flag);
                }
            }
        }
    } else {
        if (a_list) {
            a_list->Clear(false);
        }
        NiNodeChildren& kids = static_cast<NiNodeView*>(static_cast<NiAVObject*>(a_scene))->children;
        if (a_scene == g_mainShadowSceneNode) {
            NiNode* first = nullptr;
            if (kids.emptyRunStart > 3 && kids.data[3]) {
                first = kids.data[3]->AsNode();
            }
            AttachObjectToLight(a_light, first, nullptr, a_flag);
            if (kids.emptyRunStart > 6 && kids.data[6]) {
                NiNode* second = kids.data[6]->AsNode();
                if (second) {
                    AttachObjectToLight(a_light, second, nullptr, a_flag);
                }
            }
        } else {
            for (std::uint32_t i = 0; i < kids.emptyRunStart; ++i) {
                NiAVObject* child = kids.data[i];
                if (child) {
                    NiNode* node = child->AsNode();
                    if (node) {
                        AttachObjectToLight(a_light, node, nullptr, a_flag);
                    }
                }
            }
        }
        if (a_scene->portalGraph) {
            for (std::uint32_t i = 0; i < a_scene->portalGraph->GetAlwaysRenderCount(); ++i) {
                CullableObject* object = a_scene->portalGraph->GetAlwaysRenderAt(i);
                if (object && !reinterpret_cast<AVObjectView*>(object)->parent) {
                    AttachObjectToLight(a_light, ObjectOf(object), nullptr, a_flag);
                }
            }
        }
    }

    if (!a_light->Unk_03()) {
        RemoveStaleGeometry(a_light);
    }
}
