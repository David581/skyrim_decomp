// Source exposure: mixed (the pinned image listing; the executable's run-time type information; the public Fallout 4 sibling decompilation; CrashLogger PDB names and community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x1237f50 BSPathSmootherPOVSearch::BSPathSmootherPOVSearch
// CI hash: 0x1237f50 ??0BSPathSmootherPOVSearch@@QEAA@AEBVBSPathingRequest@@AEAV?$BSScrapArray@UBSFastNavmeshEdgeHandle@@@@AEBV?$BSScrapArray@UBSFastNavmeshTriLocation@@@@AEBV2@AEAUIPathSmootherRayCast@@PEAUISmoothingRayValidator@@PEAUIPathingNodeGenerator@@@Z
#include "BSPathSmootherPOVSearch_1237f50.h"

// Prepares a search over the given triangles and edges. Nothing is found yet, and start and goal are not set.
BSPathSmootherPOVSearch::BSPathSmootherPOVSearch(const BSPathingRequest& a_request, BSScrapArray<BSFastNavmeshEdgeHandle>& a_segmentEdges,
    const BSScrapArray<BSFastNavmeshTriLocation>& a_triangles, const BSScrapArray<BSFastNavmeshEdgeHandle>& a_edges, IPathSmootherRayCast& a_rayCast,
    ISmoothingRayValidator* a_validator, IPathingNodeGenerator* a_generator) :
    request(&a_request),
    rayCast(&a_rayCast),
    validator(a_validator),
    generator(a_generator),
    triangles(&a_triangles),
    edges(&a_edges),
    segmentEdges(&a_segmentEdges),
    unk2E0(nullptr),
    unk2E8(nullptr),
    unk2F0(nullptr)
{
}
