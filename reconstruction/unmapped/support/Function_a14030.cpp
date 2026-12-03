// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from pinned image listing. Stamped as a twin of Wave B exemplar 0x9fbf30 (unmapped/support/Function_9fbf30): source copied, names replaced by placeholders. Loose twin: constants differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0xa14030 Function_a14030::Functiona14030
// CI hash: 0xa14030 ?Functiona14030@Function_a14030@@QEAAXPEAX0@Z
#include "Function_a14030.h"

// guess: same compiled code as exemplar 0x9fbf30 apart from relocated fields; its role here is not established.
void Function_a14030::Functiona14030(void* a_unused, void* a_arg)
{
    Targeta14030* target = V45();
    Handler21a36e0_a14030* handler = g_21a36e0;
    handler->Call9da280(target->V04(0x8b, a_arg));
}
