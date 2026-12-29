// Source exposure: mixed (the pinned image listing; through the included unmapped/support/FailingRequest_134ae70.h, a sibling body named there).
// Code origin: written from the pinned image listing; the steps that move an error follow ResponseError::operator= in unmapped/support/FailingRequest_134ae70.h (this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: StoreError and MoveMessage, from ResponseError::operator= in unmapped/support/FailingRequest_134ae70.h (this project, CC0-1.0).
// 0x137ab00 Request137ab00::Function137ab00
// CI hash: 0x137ab00 ?Function137ab00@Request137ab00@@QEAA?AUHandle137aa60@@PEAXAEBUReply137ab00@@@Z
#include "Request137ab00_137ab00.h"

#include <utility>

// Asks the provider for a response while a scope over the owner's word is alive, stores the reply's codes and unescaped
// text in it, adds the mapped error code when there is one, and hands the response out with the fixed release callback.
Handle137aa60 Request137ab00::Function137ab00(void* a_arg, const Reply137ab00& a_reply)
{
    TimerScope137ab00 scope(&unk1a8, 2);
    Handle137aa60 received = provider->Get(a_arg);
    StoreError(static_cast<Response137ab00*>(received.ptr)->error,
        ResponseError(a_reply.unk00C, a_reply.unk010, UnescapeText<&CheckedCopy_137b7d0>(a_reply.GetText_13e07b0())));
    const std::uint64_t error = MapError13796b0(a_reply.unk00C, a_reply.unk010, a_reply.unk1E30);
    if (error) {
        static_cast<Response137ab00*>(received.ptr)->errorCode = error;
    }
    Handle137aa60 result;
    result.ptr = std::exchange(received.ptr, nullptr);
    result.deleter = &Callback1309e30;
    return result;
}
