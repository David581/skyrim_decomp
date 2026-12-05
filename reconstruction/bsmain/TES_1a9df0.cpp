// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names, community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known. The header's reference count helpers and NiPointer copy and release follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:22 (NiRefObject::IncRefCount), src/RE/N/NiRefObject.cpp:28 (NiRefObject::DecRefCount), include/RE/N/NiSmartPointer.h:17 (NiPointer::NiPointer), include/RE/N/NiSmartPointer.h:75 (NiPointer::~NiPointer) (MIT); those bodies were not opened.
// 0x1a9df0 TES::ResetOcclusionVisibility
// Cookbook: 0x1a9df0 29
#include "TES_1a9df0.h"

// The second flag is not read here.
void TES::ResetOcclusionVisibility(BSCullingProcess* culling, bool, bool includeRooms)
{
    culling->portalGraphEntry->ClearRoomAccumList();
    if (!g_shadowSceneNode20d68b0->portalGraph) {
        return;
    }
    ClearVisibility(g_shadowSceneNode20d68b0->portalGraph->occlusionShapes);

    BSPortalGraph* graph = g_shadowSceneNode20d68b0->portalGraph;
    for (std::uint32_t i = 0; i < graph->rooms.count && includeRooms; ++i) {
        NiPointer<BSMultiBoundRoom>* rooms = graph->rooms.items;
        NiPointer<BSMultiBoundRoom> room = rooms[i];
        if (room) {
            room->Slot2F();
            ClearVisibility(room->occluderList);
        }
    }
}
