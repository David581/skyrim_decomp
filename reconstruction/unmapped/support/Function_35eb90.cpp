// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x35eb90 Function_35eb90::Function35eb90
// CI hash: 0x35eb90 ?Function35eb90@Function_35eb90@@SA_NPEBXPEBDPEAX222AEANAEAI@Z
// Adapted bodies: none
#include "Function_35eb90.h"

// Condition handler: evaluates, then prints the result when the thread-local switch is set (guess).
bool Function_35eb90::Function35eb90(
    const void* a_params,
    const char* a_compiled,
    void* a_ref,
    void* a_container,
    void* a_script,
    void* a_locals,
    double& a_result,
    std::uint32_t& a_offset)
{
    bool ok = Eval338380(a_ref, nullptr, nullptr, a_result);
    if (g_tls600 != 0) {
        g_consoleLog->Print(g_fmt, a_result);
    }
    return ok;
}
