// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: reconstruction from pinned image listing. Stamped as a twin of exemplar 0x88e030 (unmapped/support/FreeFunction_88e030): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x8bc220 Function8bc220
// CI hash: 0x8bc220 ?Function8bc220@@YAXPEAUNodeWrapper8bc220@@@Z
#include "FreeFunction_8bc220.h"

// guess: same compiled code as exemplar 0x8bc220 apart from relocated fields; its role here is not established.
void Function8bc220(NodeWrapper8bc220* a_this)
{
    Function8d8da0(a_this->node);
    std::uint32_t state = a_this->node->state;
    if (state == 5u) {
        Thread8bc220* thread = tlsThread8bc220;
        Function8732d0(thread, true);
        Function872fa0(thread);
    } else if (state < 1u || state > 3u) {
        Function872fa0(tlsThread8bc220);
    }
}
