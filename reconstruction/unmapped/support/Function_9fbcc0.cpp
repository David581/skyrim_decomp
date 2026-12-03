// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x9fbcc0 Function_9fbcc0::Function9fbcc0
// CI hash: 0x9fbcc0 ?Function9fbcc0@Function_9fbcc0@@QEAAXIPEAXPEAUScriptArg_9fbcc0@@1@Z
// Adapted bodies: none
#include "Function_9fbcc0.h"

// Runs a check, then queues a message with two identifiers (guess).
void Function_9fbcc0::Function9fbcc0(std::uint32_t a_arg1, void* a_arg2, ScriptArg_9fbcc0* a_arg3, ScriptArg_9fbcc0* a_arg4)
{
    if (Helper9d1a40(a_arg3, a_arg4, this, a_arg1)) {
        void* msg = VFunc168()->VFunc20(0x8e, a_arg2);
        Helper9d9a80(g_singleton21a36e0, msg, a_arg3->id, a_arg4->id);
    }
}
