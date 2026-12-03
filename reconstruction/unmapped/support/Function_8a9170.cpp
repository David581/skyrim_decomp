// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: reconstruction from pinned image listing. Stamped as a twin of exemplar 0x8932d0 (unmapped/support/Function_8932d0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x8a9170 Function_8a9170::Function8a9170
// CI hash: 0x8a9170 ?Function8a9170@Function_8a9170@@QEBAXPEAUThread8a9170@@@Z
#include "Function_8a9170.h"

// guess: same compiled code as exemplar 0x8a9170 apart from relocated fields; its role here is not established.
void Function_8a9170::Function8a9170(Thread8a9170* a_thread) const
{
    auto* obj = reinterpret_cast<NodeWrapper8a9170*>(a_thread->buffer + a_thread->stackPos);
    Function8d8da0(obj->node);
    std::uint32_t state = obj->node->state;
    if (state == 5u) {
        Thread8a9170* thread = tlsThread8a9170;
        Function8732d0(thread, true);
        Function872fa0(thread);
    } else if (state < 1u || state > 3u) {
        Function872fa0(tlsThread8a9170);
    }
}
