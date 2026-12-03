// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of exemplar 0x5f3ee0 (unmapped/support/FreeFunction_5f3ee0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x5f48f0 Function5f48f0
// CI hash: 0x5f48f0 ?Function5f48f0@@YA_JPEAUSelf5f48f0@@IPEBUCallback5f48f0@@_K@Z
#include "FreeFunction_5f48f0.h"

// guess: same compiled code as exemplar 0x5f48f0 apart from relocated fields; its role here is not established.
std::int64_t Function5f48f0(Self5f48f0* a_self, std::uint32_t a_arg2, const Callback5f48f0* a_callback, std::uint64_t a_arg4)
{
    if (!Fn1598ef0()->flag11F) {
        Fn5f6f50(a_self, a_arg2, a_arg4, 0x30u);
        return -1;
    }

    const std::int64_t result = a_callback->fn(
        g_base31e0138 + static_cast<std::int64_t>(a_callback->offset),
        std::function<void()>(&Fn5fa200));
    if (result != -1) {
        Fn5f7140(a_self->unk08, a_arg2, a_arg4, result);
    } else {
        Fn5f6f50(a_self, a_arg2, a_arg4, 2u);
    }

    return result;
}
