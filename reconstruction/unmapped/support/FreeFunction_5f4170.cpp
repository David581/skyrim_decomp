// Source exposure: mixed (the pinned image listing; the sources of the included headers, named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x5f4170 Requester5f4170::Function5f4170
// CI hash: 0x5f4170 ?Function5f4170@Requester5f4170@@QEAA_JIIP8Platform_5f4380@@EAA_JIV?$function@$$A6AXH_K@Z@std@@@ZPEBD@Z
#include "FreeFunction_5f4170.h"

// Asks the online services for something that a_value stands for and notes the request with that value; reports a
// failure when nothing can be sent. Returns the number of the request, or kNoRequest.
std::int64_t Requester5f4170::Function5f4170(std::uint32_t a_code, std::uint32_t a_value, PlatformMethod5f4170 a_method, const char* a_name)
{
    if (!GetSysUtil_1598ef0()->flag11F) {
        OnError_5f6f50(a_code, a_name, kUnavailable);
        return kNoRequest;
    }

    const std::int64_t requestId = (g_platform_31e0138->*a_method)(a_value, &OnResult_5f9ea0);
    if (requestId != kNoRequest) {
        Request5f4170* const request = requests.Add(a_code, a_name, requestId);
        if (request) {
            request->unk18 = a_value;
        }
    } else {
        OnError_5f6f50(a_code, a_name, kNotStarted);
    }

    return requestId;
}
