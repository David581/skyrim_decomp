// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x158c620 Function_158c620::Function158c620
// CI hash: 0x158c620 ?Function158c620@Function_158c620@@QEAAXPEBX@Z
// Adapted bodies: none
#include "Function_158c620.h"

#include <cstring>

// Copies a fixed-size block into a mapped buffer and binds it, unless the flag is set (guess).
void Function_158c620::Function158c620(const void* a_data)
{
    if (flag1a1 != 0) {
        return;
    }

    Helper1579120(0, 0, 0);
    void* buf;
    void** res = Helper10104f0(&g_singleton3331f40, 0x18, &buf, 2);
    memcpy_s(buf, 0x60, a_data, 0x60);
    if (*res) {
        g_mgr3331f30->VFunc78(*res, 0);
    }
    g_mgr3331f30->VFunc38(2, 1, res);
    g_mgr3331f30->VFunc80(2, 1, res);
}
