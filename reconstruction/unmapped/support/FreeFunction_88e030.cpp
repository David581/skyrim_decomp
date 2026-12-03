// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: reconstruction from pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x88e030 Function88e030
// CI hash: 0x88e030 ?Function88e030@@YAXPEAUNodeWrapper88e030@@@Z
#include "FreeFunction_88e030.h"

// guess: runs a node, then completes or fails the thread by the resulting state.
void Function88e030(NodeWrapper88e030* a_this)
{
    Function8d8da0(a_this->node);
    std::uint32_t state = a_this->node->state;
    if (state == 5u) {
        Thread88e030* thread = tlsThread88e030;
        Function8732d0(thread, true);
        Function872fa0(thread);
    } else if (state < 1u || state > 3u) {
        Function872fa0(tlsThread88e030);
    }
}
