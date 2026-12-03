// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: reconstruction from pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x8932d0 Function_8932d0::Function8932d0
// CI hash: 0x8932d0 ?Function8932d0@Function_8932d0@@QEBAXPEAUThread8932d0@@@Z
#include "Function_8932d0.h"

// guess: runs the node on top of the thread stack, then completes or fails the thread by its state.
void Function_8932d0::Function8932d0(Thread8932d0* a_thread) const
{
    auto* obj = reinterpret_cast<NodeWrapper8932d0*>(a_thread->buffer + a_thread->stackPos);
    Function8d8da0(obj->node);
    std::uint32_t state = obj->node->state;
    if (state == 5u) {
        Thread8932d0* thread = tlsThread8932d0;
        Function8732d0(thread, true);
        Function872fa0(thread);
    } else if (state < 1u || state > 3u) {
        Function872fa0(tlsThread8932d0);
    }
}
