// Source exposure: mixed (the pinned image listing and its strings; type names in the pinned image and CrashLogger PDB names, only through the included header unmapped/support/FreeFunction_1328c10.h and the headers it includes, labelled there).
// Code origin: written from the pinned image listing, after the merged Function132a3d0 in unmapped/support/FreeFunction_1328c10.cpp.
// Adapted bodies: the three functions follow Function132a3d0 (unmapped/support/FreeFunction_1328c10.cpp).
// SPDX-License-Identifier: CC0-1.0
// BundleEvent13295b0, CollectionEvent1329900: GUESS(low) STANDIN
// product, contentId, collectionId, authorBuid: GUESS(low); after the names that the values get in the JSON text
// g_name1aed688, g_event1aed080, g_event1aed068, g_event1aed058: GUESS(low); texts of the image, named by address
// Function13295b0, Function1329900, Function1329c50, a_service, a_event, a_callback: GUESS(low)
// Session, GetPersistentId1305620, StatsParams13d7540, UpdateStatsRequest13d7540, DeleteRequest_1327d30, FailRequest_12db5d0, g_name1aed5f8, g_name1aed630, bnet::AsyncOperationProxy, bnet::UniquePtr, GetContext_12fc5f0, Submit_13485b0, client, Function1305bc0, Format_1328900, Function1328900, VoidCallback, Service_12e8b90, CloneForService, FindSession_13050d0, MakeUnique, PropertyMap_1328900, RequestInfo_1328900, Function13051c0, BeginObject, EndObject, AddText, GetText, callback, session, info, params, text: from unmapped/support/FreeFunction_1328c10.h and the headers it includes, labelled there
#pragma once

#include <cstddef>

#include "FreeFunction_1328c10.h"

// What an event tells about a bundle of content.
struct BundleEvent13295b0
{
    const char* product;     // 00
    const char* contentId;   // 08
    const char* authorBuid;  // 10
};
static_assert(offsetof(BundleEvent13295b0, authorBuid) == 0x10, "BundleEvent13295b0::authorBuid offset");

// The same about a collection.
struct CollectionEvent1329900
{
    const char* product;       // 00
    const char* collectionId;  // 08
    const char* authorBuid;    // 10
};
static_assert(offsetof(CollectionEvent1329900, authorBuid) == 0x10, "CollectionEvent1329900::authorBuid offset");

// The names of a value and of the events; data of the image, declared only.
extern const char g_name1aed688[];
extern const char g_event1aed080[];
extern const char g_event1aed068[];
extern const char g_event1aed058[];

bnet::AsyncOperationProxy Function13295b0(Service_12e8b90* a_service, const BundleEvent13295b0& a_event, const VoidCallback& a_callback);      // compared: 0x13295b0
bnet::AsyncOperationProxy Function1329900(Service_12e8b90* a_service, const CollectionEvent1329900& a_event, const VoidCallback& a_callback);  // compared: 0x1329900
bnet::AsyncOperationProxy Function1329c50(Service_12e8b90* a_service, const CollectionEvent1329900& a_event, const VoidCallback& a_callback);  // compared: 0x1329c50
