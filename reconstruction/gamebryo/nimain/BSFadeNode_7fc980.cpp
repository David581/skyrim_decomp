// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x7fc980 BSFadeNode::AlignAllScenesToNode
// Adapted bodies: none
#include "BSFadeNode_7fc980.h"

void* BSFadeNode::AlignAllScenesToNode(void* a_source, void* a_target, float* a_amount, bool a_toggle)
{
    AlignRequest7fc980 request = { a_source, a_target, *a_amount, nullptr, a_toggle };
    Align7fc980(&request);
    *a_amount = request.amount;
    return request.result;
}
