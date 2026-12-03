// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x9fbcc0 (unmapped/support/Function_9fbcc0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x9fbd50 Function_9fbd50::Function9fbd50
// CI hash: 0x9fbd50 ?Function9fbd50@Function_9fbd50@@QEAAXIPEAXPEAUScriptArg_9fbd50@@1@Z
#include "Function_9fbd50.h"

// guess: same compiled code as exemplar 0x9fbcc0 apart from relocated fields; its role here is not established.
void Function_9fbd50::Function9fbd50(std::uint32_t a_arg1, void* a_arg2, ScriptArg_9fbd50* a_arg3, ScriptArg_9fbd50* a_arg4)
{
    if (Helper9d1a40(a_arg3, a_arg4, this, a_arg1)) {
        void* msg = VFunc168()->VFunc20(0x8e, a_arg2);
        Helper9d9b80(g_singleton21a36e0, msg, a_arg3->id, a_arg4->id);
    }
}
