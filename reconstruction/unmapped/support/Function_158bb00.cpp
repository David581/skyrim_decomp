// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x158bb00 Function_158bb00::Function158bb00
// CI hash: 0x158bb00 ?Function158bb00@Function_158bb00@@QEAAXPEBX@Z
// Adapted bodies: none
#include "Function_158bb00.h"

// Copies a fixed-size block into a mapped buffer and binds it, unless the flag is set (guess).
void Function_158bb00::Function158bb00(const void* a_src)
{
    if (flag1a1 != 0) {
        return;
    }

    Helper1579120(this, 0, 0, 0);
    void* buf;
    void** obj = Helper10104f0(&g_3331f40, 0x2c, &buf, 2);
    memcpy_s(buf, 0xb0, a_src, 0xb0);
    if (*obj) {
        g_3331f30->V15(*obj, 0);
    }
    g_3331f30->V7(2, 1, obj);
    g_3331f30->V16(2, 1, obj);
}
