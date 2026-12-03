// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x9fbcc0 (unmapped/support/Function_9fbcc0): source copied, names replaced by placeholders. Loose twin: constants differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0xa13a50 Function_a13a50::Functiona13a50
// CI hash: 0xa13a50 ?Functiona13a50@Function_a13a50@@QEAAXIPEAXPEAUScriptArg_a13a50@@1@Z
#include "Function_a13a50.h"

// guess: same compiled code as exemplar 0x9fbcc0 apart from relocated fields; its role here is not established.
void Function_a13a50::Functiona13a50(std::uint32_t a_arg1, void* a_arg2, ScriptArg_a13a50* a_arg3, ScriptArg_a13a50* a_arg4)
{
    if (Helper9d1a40(a_arg3, a_arg4, this, a_arg1)) {
        void* msg = VFunc168()->VFunc20(0x8b, a_arg2);
        Helper9d9b80(g_singleton21a36e0, msg, a_arg3->id, a_arg4->id);
    }
}
