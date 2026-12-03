// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x158c620 (unmapped/support/Function_158c620): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x158c720 Function_158c720::Function158c720
// CI hash: 0x158c720 ?Function158c720@Function_158c720@@QEAAXPEBX@Z
#include "Function_158c720.h"
#include <cstring>

// guess: same compiled code as exemplar 0x158c620 apart from relocated fields; its role here is not established.
void Function_158c720::Function158c720(const void* a_data)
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
