// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names and community declarations, only in the included headers).
// Code origin: adapted from unmapped/support/FreeFunction_132e340.cpp, which starts another request in the same way; the parameters, the state and the result are written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from GetCollection_132e340 (unmapped/support/FreeFunction_132e340.cpp)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x12cc8c0 ListCategories_12cc8c0
// CI hash: 0x12cc8c0 ?ListCategories_12cc8c0@@YA_NPEAUState_12ccf90@@@Z
#include "FreeFunction_12cc8c0.h"

// Asks the service for the categories and keeps the number of the request in the state, together with whether it was sent.
// Returns false when no request was started.
bool ListCategories_12cc8c0(State_12ccf90* a_state)
{
    CategoriesParams12cc8c0 params;
    params.product = GetLanguage();

    bnet::AsyncOperationProxy proxy = Function12e37a0(params, CategoriesCallback(CategoriesHandler_1ae0db8{ a_state }, &Destroy_12ceb90));
    const std::uint64_t number = proxy.number;
    if (number != kInvalidRequest) {
        BSPlatform::RegisterRequest(number, new BSPlatform::BSAsyncRequest_1ad47d8(proxy, nullptr));
        a_state->val20 = kRequestSent;
        BSPlatform::NameRequest(number, gRequestName_1ae0d30);
    } else {
        a_state->val20 = kRequestFailed;
    }
    a_state->handle18 = number;
    return number != kInvalidRequest;
}
