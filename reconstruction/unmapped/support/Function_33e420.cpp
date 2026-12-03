// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x33e350 (unmapped/support/Function_33e350): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x33e420 Function_33e420::Function33e420
// CI hash: 0x33e420 ?Function33e420@Function_33e420@@SA_NPEAUActor_33e420@@PEAX1PEAN@Z
// Adapted bodies: none
#include "Function_33e420.h"
#include <cmath>

// guess: same compiled code as exemplar 0x33e350 apart from relocated fields; its role here is not established.
bool Function_33e420::Function33e420(Actor_33e420* a_actor, void*, void*, double* a_result)
{
    *a_result = 0.0;
    Actor_33e420* target = nullptr;
    if (a_actor) {
        target = (a_actor->formType == 0x3e) ? a_actor : nullptr;
        if (target && Helper_6885e0(target)) {
            *a_result = 1.0;
        }
        if (g_tlsFlag != 0) {
            Console_33e420* console = g_consoleMgr;
            const char* label = (std::fabs(*a_result) > g_thresh) ? g_strTrue : g_strFalse;
            console->Print(g_fmtStr, Helper_1e8460(target), label);
        }
    }
    return true;
}
