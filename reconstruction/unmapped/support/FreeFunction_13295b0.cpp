// Source exposure: mixed (the pinned image listing and its strings; type names in the pinned image and CrashLogger PDB names, only through the included header unmapped/support/FreeFunction_1328c10.h and the headers it includes, labelled there).
// Code origin: written from the pinned image listing, after the merged Function132a3d0 in unmapped/support/FreeFunction_1328c10.cpp.
// Adapted bodies: the three functions follow Function132a3d0 (unmapped/support/FreeFunction_1328c10.cpp).
// SPDX-License-Identifier: CC0-1.0
// 0x13295b0 Function13295b0
// CI hash: 0x13295b0 ?Function13295b0@@YA?AVAsyncOperationProxy@bnet@@PEAVService_12e8b90@@AEBUBundleEvent13295b0@@AEBV?$Callback@Uvoid_t@bnet_std@@VHttpResponseInfo@bnet@@@2@@Z
// 0x1329900 Function1329900
// CI hash: 0x1329900 ?Function1329900@@YA?AVAsyncOperationProxy@bnet@@PEAVService_12e8b90@@AEBUCollectionEvent1329900@@AEBV?$Callback@Uvoid_t@bnet_std@@VHttpResponseInfo@bnet@@@2@@Z
// 0x1329c50 Function1329c50
// CI hash: 0x1329c50 ?Function1329c50@@YA?AVAsyncOperationProxy@bnet@@PEAVService_12e8b90@@AEBUCollectionEvent1329900@@AEBV?$Callback@Uvoid_t@bnet_std@@VHttpResponseInfo@bnet@@@2@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "FreeFunction_13295b0.h"

// Reports an event about a bundle and returns the proxy for the request. guess, after the name of the event: the bundle was viewed.
// guess: when the service has no session that may be used, the callback gets an error instead.
bnet::AsyncOperationProxy Function13295b0(Service_12e8b90* a_service, const BundleEvent13295b0& a_event, const VoidCallback& a_callback)
{
    bnet::UniquePtr<VoidCallback> callback = CloneForService(a_callback, a_service);
    const std::shared_ptr<Session> session = FindSession_13050d0(a_service);
    if (!Function1305bc0(session)) {
        return FailRequest_12db5d0(std::move(callback));
    }

    const RequestInfo_1328900 info = { a_event.product, Function13051c0(session.get()), session->GetPersistentId1305620(), 0, nullptr };
    PropertyMap_1328900       text;
    text.BeginObject();
    Function1328900(info, text);
    text.AddText(g_name1aed5f8, a_event.contentId);
    text.AddText(g_name1aed630, Format_1328900(a_event.authorBuid));
    text.EndObject();

    const StatsParams13d7540 params = { g_event1aed080, text.GetText() };
    return GetContext_12fc5f0()->client->Submit_13485b0(
        MakeUnique<UpdateStatsRequest13d7540>(&DeleteRequest_1327d30, session, params, std::move(callback)));
}

// The same for a collection. guess, after the name of the event: the collection was switched on.
bnet::AsyncOperationProxy Function1329900(Service_12e8b90* a_service, const CollectionEvent1329900& a_event, const VoidCallback& a_callback)
{
    bnet::UniquePtr<VoidCallback> callback = CloneForService(a_callback, a_service);
    const std::shared_ptr<Session> session = FindSession_13050d0(a_service);
    if (!Function1305bc0(session)) {
        return FailRequest_12db5d0(std::move(callback));
    }

    const RequestInfo_1328900 info = { a_event.product, Function13051c0(session.get()), session->GetPersistentId1305620(), 0, nullptr };
    PropertyMap_1328900       text;
    text.BeginObject();
    Function1328900(info, text);
    text.AddText(g_name1aed688, a_event.collectionId);
    text.AddText(g_name1aed630, Format_1328900(a_event.authorBuid));
    text.EndObject();

    const StatsParams13d7540 params = { g_event1aed068, text.GetText() };
    return GetContext_12fc5f0()->client->Submit_13485b0(
        MakeUnique<UpdateStatsRequest13d7540>(&DeleteRequest_1327d30, session, params, std::move(callback)));
}

// The same for another event. guess, after its name: a collection was viewed.
bnet::AsyncOperationProxy Function1329c50(Service_12e8b90* a_service, const CollectionEvent1329900& a_event, const VoidCallback& a_callback)
{
    bnet::UniquePtr<VoidCallback> callback = CloneForService(a_callback, a_service);
    const std::shared_ptr<Session> session = FindSession_13050d0(a_service);
    if (!Function1305bc0(session)) {
        return FailRequest_12db5d0(std::move(callback));
    }

    const RequestInfo_1328900 info = { a_event.product, Function13051c0(session.get()), session->GetPersistentId1305620(), 0, nullptr };
    PropertyMap_1328900       text;
    text.BeginObject();
    Function1328900(info, text);
    text.AddText(g_name1aed688, a_event.collectionId);
    text.AddText(g_name1aed630, Format_1328900(a_event.authorBuid));
    text.EndObject();

    const StatsParams13d7540 params = { g_event1aed058, text.GetText() };
    return GetContext_12fc5f0()->client->Submit_13485b0(
        MakeUnique<UpdateStatsRequest13d7540>(&DeleteRequest_1327d30, session, params, std::move(callback)));
}
