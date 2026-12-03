// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x1523590 (unmapped/support/Function_1523590): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x1552ef0 Function_1552ef0::dtor_deleting
// CI hash: 0x1552ef0 ?dtor_deleting@Function_1552ef0@@QEAAPEAV1@I@Z
// Adapted bodies: none
#include "Function_1552ef0.h"

// guess: same compiled code as exemplar 0x1523590 apart from relocated fields; its role here is not established.
Function_1552ef0* Function_1552ef0::dtor_deleting(std::uint32_t a_flags)
{
    vftable0 = g_vtbl0_1552ef0;
    vftable10 = g_vtbl10_1552ef0;
    vftable18 = g_vtbl18_1552ef0;
    g_inst_1552ef0 = nullptr;
    Helper_1578a30(this);
    if ((a_flags & 1) != 0) {
        Helper_15a743c(this, sizeof(Function_1552ef0));
    }
    return this;
}
