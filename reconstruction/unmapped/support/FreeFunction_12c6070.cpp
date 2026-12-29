// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included headers).
// Code origin: adapted from unmapped/support/FreeFunction_132e340.cpp and FreeFunction_12c4e50.cpp: the request is the one of the first unit, the wait and the result are those of the second.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the two compared bodies, from GetCollection_132e340 (unmapped/support/FreeFunction_132e340.cpp) and CreateContentAndWait12c4e50 (unmapped/support/FreeFunction_12c4e50.cpp); MakeCallable and DeleteCallable, from unmapped/support/FreeFunction_12a06c0.h; CopyCallable, from CopyTo in unmapped/support/CopyableCallable_1283f60.h; BSAsyncRequest_1ad47d8, from BSAsyncRequest in unmapped/support/BSAsyncRequest.h and BSAsyncRequest_12b1fc0.h
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x12c6070 bnet::Mods::UpdateContentStatusToUploadsComplete
// CI hash: 0x12c6070 ?UpdateContentStatusToUploadsComplete@Mods@bnet@@YA?AW4BNetResult@BSPlatform@@PEAURequestAgent@@VBSContentId@4@@Z
// 0x12c6280 bnet::Mods::SubmitMarketplaceContent
// CI hash: 0x12c6280 ?SubmitMarketplaceContent@Mods@bnet@@YA?AW4BNetResult@BSPlatform@@PEAURequestAgent@@VBSContentId@4@@Z
#include "FreeFunction_12c6070.h"

// Tells the service that every upload of some content is there, and waits for the reply. Returns the result that the handler
// received, kNotFinished when it received none, or kNotReady when the client cannot take a request.
BSPlatform::BNetResult bnet::Mods::UpdateContentStatusToUploadsComplete(RequestAgent* a_agent, BSPlatform::BSContentId a_id)
{
    BSPlatform::BNetResult result = kNotReady;
    if (a_agent->client->Function1252f90()) {
        result = kNotFinished;
        const char* const id = a_id.GetText();

        bnet::AsyncOperationProxy proxy = Function12e8e80(
            *GetService(), id, bnet::VoidCallback(UploadsCompleteHandler_1ae04d0{ &result }, &Destroy_12cbaf0));
        const std::uint64_t number = proxy.number;
        if (number != kInvalidRequest) {
            BSPlatform::RegisterRequest(number, new BSPlatform::BSAsyncRequest_1ad47d8(proxy, nullptr));
            BSPlatform::NameRequest(number, gRequestName_1adfe70);
            Wait_12b2be0(number);
        }
    }
    return result;
}

// Submits some content to the marketplace and waits for the reply. The results are those of the function above.
BSPlatform::BNetResult bnet::Mods::SubmitMarketplaceContent(RequestAgent* a_agent, BSPlatform::BSContentId a_id)
{
    BSPlatform::BNetResult result = kNotReady;
    if (a_agent->client->Function1252f90()) {
        result = kNotFinished;
        const char* const id = a_id.GetText();

        bnet::AsyncOperationProxy proxy = SubmitContent_12e7410(
            *GetService(), SubmitContentParams(id), bnet::VoidCallback(SubmitHandler_1ae0520{ &result }, &Destroy_12cbba0));
        const std::uint64_t number = proxy.number;
        if (number != kInvalidRequest) {
            BSPlatform::RegisterRequest(number, new BSPlatform::BSAsyncRequest_1ad47d8(proxy, nullptr));
            BSPlatform::NameRequest(number, gRequestName_1adfea8);
            Wait_12b2be0(number);
        }
    }
    return result;
}
