// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: reconstruction from pinned image listing. Stamped as a twin of exemplar 0x88e030 (unmapped/support/FreeFunction_88e030): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x8a00e0 Function8a00e0
// CI hash: 0x8a00e0 ?Function8a00e0@@YAXPEAUNodeWrapper8a00e0@@@Z
#include "FreeFunction_8a00e0.h"

// guess: same compiled code as exemplar 0x8a00e0 apart from relocated fields; its role here is not established.
void Function8a00e0(NodeWrapper8a00e0* a_this)
{
    Function8d8da0(a_this->node);
    std::uint32_t state = a_this->node->state;
    if (state == 5u) {
        Thread8a00e0* thread = tlsThread8a00e0;
        Function8732d0(thread, true);
        Function872fa0(thread);
    } else if (state < 1u || state > 3u) {
        Function872fa0(tlsThread8a00e0);
    }
}
