// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: reconstruction from pinned image listing. Stamped as a twin of exemplar 0x88e030 (unmapped/support/FreeFunction_88e030): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x88e4a0 Function88e4a0
// CI hash: 0x88e4a0 ?Function88e4a0@@YAXPEAUNodeWrapper88e4a0@@@Z
#include "FreeFunction_88e4a0.h"

// guess: same compiled code as exemplar 0x88e4a0 apart from relocated fields; its role here is not established.
void Function88e4a0(NodeWrapper88e4a0* a_this)
{
    Function8d8da0(a_this->node);
    std::uint32_t state = a_this->node->state;
    if (state == 5u) {
        Thread88e4a0* thread = tlsThread88e4a0;
        Function8732d0(thread, true);
        Function872fa0(thread);
    } else if (state < 1u || state > 3u) {
        Function872fa0(tlsThread88e4a0);
    }
}
