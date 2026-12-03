// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x9fbf30 Function_9fbf30::Function9fbf30
// CI hash: 0x9fbf30 ?Function9fbf30@Function_9fbf30@@QEAAXPEAX0@Z
// Adapted bodies: none
#include "Function_9fbf30.h"

// Asks the target for an object by a fixed identifier and passes it to a global handler (guess).
void Function_9fbf30::Function9fbf30(void* a_unused, void* a_arg)
{
    Target9fbf30* target = V45();
    Handler21a36e0_9fbf30* handler = g_21a36e0;
    handler->Call9da150(target->V04(0x8E, a_arg));
}
