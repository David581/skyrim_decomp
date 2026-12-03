// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from pinned image listing. Stamped as a twin of Wave B exemplar 0x35eb90 (unmapped/support/Function_35eb90): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x3698e0 Function_3698e0::Function3698e0
// CI hash: 0x3698e0 ?Function3698e0@Function_3698e0@@SA_NPEBXPEBDPEAX222AEANAEAI@Z
#include "Function_3698e0.h"

// guess: same compiled code as exemplar 0x35eb90 apart from relocated fields; its role here is not established.
bool Function_3698e0::Function3698e0(
    const void* a_params,
    const char* a_compiled,
    void* a_ref,
    void* a_container,
    void* a_script,
    void* a_locals,
    double& a_result,
    std::uint32_t& a_offset)
{
    bool ok = Eval33e7e0(a_ref, nullptr, nullptr, a_result);
    if (g_tls600 != 0) {
        g_consoleLog->Print(g_fmt, a_result);
    }
    return ok;
}
