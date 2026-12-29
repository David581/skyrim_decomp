// Source exposure: mixed (the public sibling momusdigital/f4_decomp and CommonLibSSE-NG declarations through skyrim_shared/pathfinding/BSNavmeshRaycast.h, skyrim_shared/pathfinding/BSNavmeshRaycast_11c2030.h and skyrim_shared/pathfinding/BSNavmeshRaycast_120c9e0.h, labelled there; the pinned image listing).
// Code origin: the template is in BSNavmeshRaycast.h, where its origin is declared; this file only instantiates it.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11c2fa0 BSNavmeshRaycast::Cast
// CI hash: 0x11c2fa0 ??$Cast@VFindMatchingEdgeFunctorUseHandles@@$$CBVDryLandFilter11c2fa0@@@BSNavmeshRaycast@@QEAA_NAEAVFindMatchingEdgeFunctorUseHandles@@AEBVDryLandFilter11c2fa0@@AEAUBSFastNavmeshEdgeLocation@@@Z
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none here; those of the template are listed in BSNavmeshRaycast.h
#include "BSNavmeshRaycast_11c2fa0.h"

// A ray that stays on dry land and stores the edges that it passes.
template bool BSNavmeshRaycast::Cast<FindMatchingEdgeFunctorUseHandles, const DryLandFilter11c2fa0>(
    FindMatchingEdgeFunctorUseHandles& matchEdge, const DryLandFilter11c2fa0& canTraverse, BSFastNavmeshEdgeLocation& result);
