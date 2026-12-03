// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: reconstruction from pinned image listing. Stamped as a twin of exemplar 0x8932d0 (unmapped/support/Function_8932d0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x893360 Function_893360::Function893360
// CI hash: 0x893360 ?Function893360@Function_893360@@QEBAXPEAUThread893360@@@Z
#include "Function_893360.h"

// guess: same compiled code as exemplar 0x893360 apart from relocated fields; its role here is not established.
void Function_893360::Function893360(Thread893360* a_thread) const
{
    auto* obj = reinterpret_cast<NodeWrapper893360*>(a_thread->buffer + a_thread->stackPos);
    Function8d8da0(obj->node);
    std::uint32_t state = obj->node->state;
    if (state == 5u) {
        Thread893360* thread = tlsThread893360;
        Function8732d0(thread, true);
        Function872fa0(thread);
    } else if (state < 1u || state > 3u) {
        Function872fa0(tlsThread893360);
    }
}
