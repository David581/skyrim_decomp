// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0x12f1120 (unmapped/support/Function_12f1120): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x130fa00 Function_130fa00::Function130fa00
// CI hash: 0x130fa00 ?Function130fa00@Function_130fa00@@QEAAPEAV1@PEAXPEAUFactory@1@@Z
#include "Function_130fa00.h"

// guess: same compiled code as 0x130fa00 apart from relocated fields; its role here is not established.
Function_130fa00* Function_130fa00::Function130fa00(void* a_value, Factory* a_factory)
{
    a_factory->VFunc18(this);
    inner->unk4C0 = a_value;
    return this;
}
