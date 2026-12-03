// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x339b10 (unmapped/support/Function_339b10): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x339b90 Function_339b90::Function339b90
// CI hash: 0x339b90 ?Function339b90@Function_339b90@@SA_NPEAUActor_339b90@@PEAX1PEAN@Z
#include "Function_339b90.h"

// guess: same compiled code as exemplar 0x339b10 apart from relocated fields; its role here is not established.
bool Function_339b90::Function339b90(Actor_339b90* a_actor, void* a_param1, void*, double* a_result)
{
    *a_result = 0.0;
    double value = 0.0;
    if (a_actor) {
        Actor_339b90* target = (a_actor->formType == 0x3e) ? a_actor : nullptr;
        if (target) {
            value = Helper6a0470(a_actor, a_param1, g_flt1829420);
            *a_result = value;
        }
    }

    if (g_tlsFlag != 0) {
        g_consoleMgr->Print(g_fmtStr, value);
    }
    return true;
}
