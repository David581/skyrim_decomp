// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: reconstruction from pinned image listing. Stamped as a twin of exemplar 0x8932d0 (unmapped/support/Function_8932d0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x8c27a0 Function_8c27a0::Function8c27a0
// CI hash: 0x8c27a0 ?Function8c27a0@Function_8c27a0@@QEBAXPEAUThread8c27a0@@@Z
#include "Function_8c27a0.h"

// guess: same compiled code as exemplar 0x8c27a0 apart from relocated fields; its role here is not established.
void Function_8c27a0::Function8c27a0(Thread8c27a0* a_thread) const
{
    auto* obj = reinterpret_cast<NodeWrapper8c27a0*>(a_thread->buffer + a_thread->stackPos);
    Function8d8da0(obj->node);
    std::uint32_t state = obj->node->state;
    if (state == 5u) {
        Thread8c27a0* thread = tlsThread8c27a0;
        Function8732d0(thread, true);
        Function872fa0(thread);
    } else if (state < 1u || state > 3u) {
        Function872fa0(tlsThread8c27a0);
    }
}
