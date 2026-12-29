// Source exposure: mixed (the pinned image listing; the included headers, which carry their own credits).
// Code origin: the body follows the accepted reader in reconstruction/unmapped/support/DeviceAuthenticationGetStatusRequest_13ba2a0.cpp, written out from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x137fe60 TitleStorageGetRequest_137fe60::Read
// CI hash: 0x137fe60 ?Read@TitleStorageGetRequest_137fe60@@UEAA?AV?$ObjectOwner@VBaseCallback@bnet@@@@AEAVServiceReply@@@Z
// Adapted bodies: Read, after DeviceAuthenticationGetStatusRequest_13ba2a0::Read (reconstruction/unmapped/support/DeviceAuthenticationGetStatusRequest_13ba2a0.cpp).
#include "TitleStorageGetRequest_137fe60.h"

// 0x137fe60
// Reads the reply: takes the record of the file out of it, or reports what went wrong.
FinishedResponse TitleStorageGetRequest_137fe60::Read(ServiceReply& a_reply)
{
    Function1380680(a_reply);
    const std::uint64_t result = GetReplyResult_1340070(a_reply.unk0C, a_reply.unk10, a_reply.bodyLength);
    if (a_reply.IsError()) {
        return Fail(result);
    }
    void* json;
    if (FindJson_13e6bd0(HttpResponse_GetData(a_reply.AsHttpResponse()), Text_1af2d60, &json) != 0) {
        SetResponseText(Text_1afcd38);
        LogError(Text_1afcd60);
        return Fail(kMissingError);
    }
    JsonText address;
    if (FindText_13e71d0(json, Text_1afcda8, &address) != 0) {
        SetResponseText(Text_1afcdb8);
        LogError(Text_1afcde0);
        return Fail(kMissingError);
    }
    ObjectOwner<DownloadData_1412e30> value = MakeDownload_137fe60(DecodeText_137fe60(address).Get());
    JsonFieldExtractors1JsonErrorState state;
    JsonMessage message;
    ConvertDownloadData_1412e30(json, value.data, &state, message.Get());
    if (state.code != 0) {
        SetResponseText(message.text);
        return Fail(state.code);
    }
    // no error: the record was read. The number worked out above is told only when the request fails.
    response->params.result = 0;
    SetValue(std::move(value));
    return TakeResponse();
}
