// Source exposure: mixed (pinned image listing; private decompiler hint for a callee signature).
// Code origin: original, from the pinned image listing.
// 0x14e5950 BSFadeNode::Function14e5950
// Adapted bodies: none
#include "BSFadeNode_14e5950.h"

// Reports whether the streamable registration call returned a nonzero result.
bool BSFadeNode::Function14e5950()
{
    return NiNode_RegisterStreamables() != 0;
}
