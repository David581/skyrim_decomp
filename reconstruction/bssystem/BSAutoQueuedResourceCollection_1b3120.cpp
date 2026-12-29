// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names and community declarations in the included headers).
// Code origin: stamped as a twin of 0x152160 (bssystem/BSAutoQueuedResourceCollection_152160), whose header it includes; the constructor that is inline here is written from the pinned image listing.
// Adapted bodies: BSAutoQueuedResourceCollection::GetCollection, from its twin 0x152160 (reconstruction/bssystem/BSAutoQueuedResourceCollection_152160.h)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1b3120 BSAutoQueuedResourceCollection<TESModelDB::TESQueuedHandles>::GetCollection
// CI hash: 0x1b3120 ?GetCollection@?$BSAutoQueuedResourceCollection@VTESQueuedHandles@TESModelDB@@@@QEAAAEAV?$CollectionPtr152160@VTESQueuedHandles@TESModelDB@@@@XZ
#include "BSAutoQueuedResourceCollection_1b3120.h"

// Returns the collection and makes it on the first call.
template CollectionPtr152160<TESModelDB::TESQueuedHandles>& BSAutoQueuedResourceCollection<TESModelDB::TESQueuedHandles>::GetCollection();
