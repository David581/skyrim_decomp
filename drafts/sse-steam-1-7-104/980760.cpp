// Near miss: 86.27% | control-flow
// Source exposure: mixed (the pinned image listing, CrashLogger names, StatsNode_980710.h and the shared animation graph holder declarations).
// Code origin: original reconstruction from the pinned image listing, layout checked against StatsNode_980710.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x980760 StatsNode::sub_1408C8ED0
// Adapted bodies: none
#include "include/980760/StatsNode_980760.h"

// Cache success only after this node and every present child pass the graph check.
bool StatsNode::sub_1408C8ED0()
{
    if (!ready && Function5564e0()) {
        for (std::uint32_t i = 0; ; ++i) {
            if (i >= count) {
                ready = true;
                break;
            }
            StatsNode* child = children[i];
            if (child && !child->Function5564e0()) {
                break;
            }
        }
    }
    return ready;
}
