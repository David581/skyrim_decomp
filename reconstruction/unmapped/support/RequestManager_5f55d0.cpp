// Source exposure: mixed (the pinned image listing and its RTTI; community headers through StdCallableCopyMove1.h).
// Code origin: original reconstruction from the pinned image listing; the outline follows the merged twin 0x5f49c0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5f55d0 RequestManager::RequestPreview
// CI hash: 0x5f55d0 ?RequestPreview@RequestManager@@QEAA_KIPEBUPreviewItem_5f55d0@@PEBX1I@Z
// Adapted bodies: the statement order of the compared body, from its twin 0x5f49c0 (reconstruction/unmapped/support/FreeFunction_5f49c0.cpp)
#include "RequestManager_5f55d0.h"

// Asks the service for the preview of an item and notes the request; returns its number, or the number of no request on failure.
std::uint64_t RequestManager::RequestPreview(std::uint32_t a_kind, const PreviewItem_5f55d0* a_item, const void* a_arg3, const void* a_arg4, std::uint32_t a_arg5)
{
    const char* name = a_item->name.c_str();
    if (!GetSessionState_1598ef0()->flag11F) {
        ReportFailure(a_kind, name, 0x30);
        return kNoRequest;
    }

    const std::uint64_t request = g_bnetService31e0138->RequestPreview(a_arg3, a_arg4, a_arg5, &OnPreviewReceived_5faca0).id;
    if (request != kNoRequest) {
        pending.Add(a_kind, name, request);
    } else {
        ReportFailure(a_kind, name, 2);
    }
    return request;
}
