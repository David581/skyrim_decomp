// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x158bb00 (unmapped/support/Function_158bb00): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x158bc40 Function_158bc40::Function158bc40
// CI hash: 0x158bc40 ?Function158bc40@Function_158bc40@@QEAAXPEBX@Z
#include "Function_158bc40.h"

// guess: same compiled code as exemplar 0x158bb00 apart from relocated fields; its role here is not established.
void Function_158bc40::Function158bc40(const void* a_src)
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
