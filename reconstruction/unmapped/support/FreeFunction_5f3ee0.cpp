// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x5f3ee0 Function5f3ee0
// CI hash: 0x5f3ee0 ?Function5f3ee0@@YA_JPEAUSelf5f3ee0@@IPEBUCallback5f3ee0@@_K@Z
#include "FreeFunction_5f3ee0.h"

// guess: starts a request with a completion callback and reports the result.
std::int64_t Function5f3ee0(Self5f3ee0* a_self, std::uint32_t a_arg2, const Callback5f3ee0* a_callback, std::uint64_t a_arg4)
{
    if (!Fn1598ef0()->flag11F) {
        Fn5f6f50(a_self, a_arg2, a_arg4, 0x30u);
        return -1;
    }

    const std::int64_t result = a_callback->fn(
        g_base31e0138 + static_cast<std::int64_t>(a_callback->offset),
        std::function<void()>(&Fn5f9ea0));
    if (result != -1) {
        Fn5f7140(a_self->unk08, a_arg2, a_arg4, result);
    } else {
        Fn5f6f50(a_self, a_arg2, a_arg4, 2u);
    }

    return result;
}
