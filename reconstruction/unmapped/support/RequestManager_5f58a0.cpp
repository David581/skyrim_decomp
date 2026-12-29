// Source exposure: mixed (the pinned image listing and its RTTI; community headers through StdCallableCopyMove1.h).
// Code origin: original reconstruction from the pinned image listing; the outline follows the merged twin 0x5f49c0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5f58a0 RequestManager::RequestContent
// CI hash: 0x5f58a0 ?RequestContent@RequestManager@@QEAA_KIPEBX00I@Z
// Adapted bodies: the statement order of the compared body, from its twin 0x5f49c0 (reconstruction/unmapped/support/FreeFunction_5f49c0.cpp)
#include "RequestManager_5f58a0.h"

// Asks the service for a list of user content and notes the request; returns its number, or the number of no request on failure.
std::uint64_t RequestManager::RequestContent(std::uint32_t a_kind, const void* a_arg2, const void* a_arg3, const void* a_arg4, std::uint32_t a_count)
{
    if (!GetSessionState_1598ef0()->flag11F) {
        ReportFailure(a_kind, nullptr, 0x30);
        return kNoRequest;
    }

    const std::uint64_t request = g_bnetService31e0138->RequestContent(a_arg2, a_arg3, a_arg4, &OnContentReceived_5fa6f0);
    if (request != kNoRequest) {
        pending.AddCounted(a_kind, a_arg2, request, a_count);
    } else {
        ReportFailure(a_kind, nullptr, 0xBE);
    }
    return request;
}
