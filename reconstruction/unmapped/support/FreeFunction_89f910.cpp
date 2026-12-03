// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: reconstruction from pinned image listing. Stamped as a twin of exemplar 0x88e030 (unmapped/support/FreeFunction_88e030): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x89f910 Function89f910
// CI hash: 0x89f910 ?Function89f910@@YAXPEAUNodeWrapper89f910@@@Z
#include "FreeFunction_89f910.h"

// guess: same compiled code as exemplar 0x89f910 apart from relocated fields; its role here is not established.
void Function89f910(NodeWrapper89f910* a_this)
{
    Function8d8da0(a_this->node);
    std::uint32_t state = a_this->node->state;
    if (state == 5u) {
        Thread89f910* thread = tlsThread89f910;
        Function8732d0(thread, true);
        Function872fa0(thread);
    } else if (state < 1u || state > 3u) {
        Function872fa0(tlsThread89f910);
    }
}
