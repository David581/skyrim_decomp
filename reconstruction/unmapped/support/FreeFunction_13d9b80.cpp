// Source exposure: mixed (pinned image RTTI; the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h).
// Code origin: adapted from the merged FreeFunction_13d9900 (unmapped/support), with the text constructor of the merged InlineText_13d8820 (unmapped/support) for another room; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x13d9b80 Function13d9b80
// CI hash: 0x13d9b80 ?Function13d9b80@@YA?AVAsyncOperationProxy@@PEBDAEBV?$Callback@V?$UniquePtr@VPayload143cb30@@@bnet@@VHttpResponseInfo@2@@bnet@@@Z
// Adapted bodies: Function13d9b80, from Function13d9900 (unmapped/support/FreeFunction_13d9900.cpp); the constructor of InlineText<char, 0x50>, from the one of InlineText<char, 0x40> (unmapped/support/InlineText_13d8820.cpp)
#include "FreeFunction_13d9b80.h"

// Submits a new request for the text to the client. When the service is not ready, the callback gets an error instead.
AsyncOperationProxy Function13d9b80(const char* a_text, const PayloadCallback& a_callback)
{
    if (!IsReady_12fce70()) {
        return Fail_13d83f0(ServiceResultCodes::kNotReady, a_callback.Clone());
    }

    return GetContext_12fc5f0()->client->Submit(MakeRequest<Request13d9b80>(InlineText<char, 0x50>(a_text), a_callback.Clone(), &DeleteRequest_13d7f70));
}
