// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation, community headers and CrashLogger names through the included header).
// Code origin: written from the pinned image listing over the types of the merged BSPathingSolution_11d9080.h.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11dcb80 Function11dcb80
// CI hash: 0x11dcb80 ?Function11dcb80@@YAXPEAVVirtualNodeArray@@II@Z
// Adapted bodies: none here; the loop is VirtualNodeArray::DestroyItems of the included header.
#include "FreeFunction_11dcb80.h"

// Ends the life of a run of nodes in a list that keeps its first two nodes in itself.
void Function11dcb80(VirtualNodeArray* a_nodes, std::uint32_t a_start, std::uint32_t a_count)
{
    a_nodes->DestroyItems(a_start, a_count);
}
