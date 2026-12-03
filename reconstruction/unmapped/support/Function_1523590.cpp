// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1523590 Function_1523590::dtor_deleting
// CI hash: 0x1523590 ?dtor_deleting@Function_1523590@@QEAAPEAV1@I@Z
// Adapted bodies: none
#include "Function_1523590.h"

// Scalar deleting destructor written by hand with stand-in vftable symbols (guess).
Function_1523590* Function_1523590::dtor_deleting(std::uint32_t a_flags)
{
    vftable0 = g_vtbl0_1523590;
    vftable10 = g_vtbl10_1523590;
    vftable18 = g_vtbl18_1523590;
    g_inst_1523590 = nullptr;
    Helper_1578a30(this);
    if ((a_flags & 1) != 0) {
        Helper_15a743c(this, sizeof(Function_1523590));
    }
    return this;
}
