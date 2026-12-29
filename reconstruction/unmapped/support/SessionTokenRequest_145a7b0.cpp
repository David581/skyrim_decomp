// Source exposure: mixed (the pinned image listing; the included headers, which carry their own credits; the included leaves/GuardedDestroyCallbacks.h, labelled there).
// Code origin: the body follows the accepted reader in reconstruction/unmapped/support/SessionValidateRequest_13bc6b0.cpp, written out from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x145a7b0 SessionTokenRequest_145a7b0::Read
// CI hash: 0x145a7b0 ?Read@SessionTokenRequest_145a7b0@@UEAA?AV?$ObjectOwner@VBaseCallback@bnet@@@@AEAVServiceReply@@@Z
// kUnknownError, LogReplyError: GUESS(low) STANDIN; original names are unknown
// Adapted bodies: Read, after SessionValidateRequest_13bc6b0::Read (reconstruction/unmapped/support/SessionValidateRequest_13bc6b0.cpp).
// Destroy145a100, GuardedDestroyCallbacks: from leaves/GuardedDestroyCallbacks.h, labelled there
#include "SessionTokenRequest_145a7b0.h"
#include "../../leaves/GuardedDestroyCallbacks.h"

// The result for a reply that reports an error but has no result. guess: that it means an unknown error.
constexpr std::uint64_t kUnknownError = 0x1000000000000;

// Writes one error line that shows the two status numbers, like LogError.
inline void LogReplyError(const char* a_format, const ServiceReply& a_reply)
{
    if (!LogFilter_128c360(gLogChannel_20d5040, kErrorLevel)) {
        if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5040) <= kErrorLevel) {
            LogConsole_12d7c70(kErrorLevel, a_format, a_reply.unk0C, a_reply.unk10);
        }
        if (LogSinkEn_128c1a0(kErrorLevel, gLogChannel_20d5040)) {
            LogSink_12d7cb0(kErrorLevel, a_format, a_reply.unk0C, a_reply.unk10);
        }
    }
}

// 0x145a7b0
// Reads the reply: takes the session out of it, or reports what went wrong.
FinishedResponse SessionTokenRequest_145a7b0::Read(ServiceReply& a_reply)
{
    Function145ad10(a_reply);
    const std::uint64_t result = Function13401a0(a_reply.unk0C, a_reply.unk10, a_reply.bodyLength);
    if (a_reply.IsError() && result != kNoContentResult_145a7b0 && !unk23040) {
        if (result == 0) {
            LogReplyError(Text_1b06fe8, a_reply);
            return Fail(kUnknownError);
        }
        if (unk23041 && result == kRefusedResult_145a7b0) {
            return Fail(kReportedResult_145a7b0);
        }
        return Fail(result);
    }
    void* json = nullptr;
    if (result != kNoContentResult_145a7b0 && FindJson_13e6bd0(HttpResponse_GetData(a_reply.AsHttpResponse()), Text_1af2d60, &json) != 0) {
        if (a_reply.IsError()) {
            return Fail(result);
        }
        SetResponseText(Text_1af2d78);
        LogError(Text_1b1aa90);
        return Fail(kMissingError);
    }
    ObjectOwner<InternalAuthResult_142fb20> value = MakeOwned<InternalAuthResult_142fb20>(&GuardedDestroyCallbacks::Destroy145a100);
    JsonFieldExtractors1JsonErrorState state;
    JsonMessage message;
    if (result == kNoContentResult_145a7b0) {
        ReadAuthResult_1430270(HttpResponse_GetData(a_reply.AsHttpResponse()), value.data, &state, message.Get());
    } else {
        ConvertInternalAuthResult_142fb20(json, value.data, &state, message.Get());
        if (state.code != 0) {
            SetResponseText(message.text);
            return Fail(state.code);
        }
    }
    response->params.result = result;
    SetValue(std::move(value));
    return MoveResponse();
}
