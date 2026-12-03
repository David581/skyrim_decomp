// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from pinned image listing. Stamped as a twin of Wave B exemplar 0x158afe0 (unmapped/support/Function_158afe0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x158c1a0 Function_158c1a0::Function158c1a0
// CI hash: 0x158c1a0 ?Function158c1a0@Function_158c1a0@@QEAAXPEBUShaderData_158c1a0@@@Z
#include "Function_158c1a0.h"
#include <cstring>

// guess: same compiled code as exemplar 0x158afe0 apart from relocated fields; its role here is not established.
void Function_158c1a0::Function158c1a0(const ShaderData_158c1a0* a_src)
{
    if (flag1A1 != 0) {
        return;
    }
    Call1579120(0, 0, 0);
    void* dst;
    void** slot = g_3331f40.Alloc(16, &dst, 2);
    memcpy_s(dst, sizeof(ShaderData_158c1a0), a_src, sizeof(ShaderData_158c1a0));
    if (*slot != nullptr) {
        g_3331f30->V15(*slot, 0);
    }
    g_3331f30->V07(2, 1, slot);
    g_3331f30->V16(2, 1, slot);
}
