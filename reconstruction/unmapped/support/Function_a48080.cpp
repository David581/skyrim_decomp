// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from pinned image listing. Stamped as a twin of Wave B exemplar 0x9fbf30 (unmapped/support/Function_9fbf30): source copied, names replaced by placeholders. Loose twin: constants differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0xa48080 Function_a48080::Functiona48080
// CI hash: 0xa48080 ?Functiona48080@Function_a48080@@QEAAXPEAX0@Z
#include "Function_a48080.h"

// guess: same compiled code as exemplar 0x9fbf30 apart from relocated fields; its role here is not established.
void Function_a48080::Functiona48080(void* a_unused, void* a_arg)
{
    Targeta48080* target = V45();
    Handler21a36e0_a48080* handler = g_21a36e0;
    handler->Call9da960(target->V04(0x3d, a_arg));
}
