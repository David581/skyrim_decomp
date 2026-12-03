// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: reconstruction from pinned image listing. Stamped as a twin of exemplar 0x8932d0 (unmapped/support/Function_8932d0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x8d08c0 Function_8d08c0::Function8d08c0
// CI hash: 0x8d08c0 ?Function8d08c0@Function_8d08c0@@QEBAXPEAUThread8d08c0@@@Z
#include "Function_8d08c0.h"

// guess: same compiled code as exemplar 0x8d08c0 apart from relocated fields; its role here is not established.
void Function_8d08c0::Function8d08c0(Thread8d08c0* a_thread) const
{
    auto* obj = reinterpret_cast<NodeWrapper8d08c0*>(a_thread->buffer + a_thread->stackPos);
    Function8d8da0(obj->node);
    std::uint32_t state = obj->node->state;
    if (state == 5u) {
        Thread8d08c0* thread = tlsThread8d08c0;
        Function8732d0(thread, true);
        Function872fa0(thread);
    } else if (state < 1u || state > 3u) {
        Function872fa0(tlsThread8d08c0);
    }
}
