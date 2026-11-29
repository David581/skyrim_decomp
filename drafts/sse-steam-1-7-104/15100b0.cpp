// Near miss: 42.66% | register-schedule
// Exposure detail: (community headers; the pinned image listing).
// Source exposure: mixed
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Code origin: original; the listing and community declarations
// 0x15100b0 ShadowSceneNode::PropagateRoomVisibility
#include "include/15100b0/ShadowSceneNode_R5D1.h"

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
