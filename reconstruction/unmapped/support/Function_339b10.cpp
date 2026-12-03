// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x339b10 Function_339b10::Function339b10
// CI hash: 0x339b10 ?Function339b10@Function_339b10@@SA_NPEAUActor_339b10@@PEAX1PEAN@Z
// Adapted bodies: none
#include "Function_339b10.h"

// Condition handler: computes a value for one form type and prints it when the thread-local switch is set (guess).
bool Function_339b10::Function339b10(Actor_339b10* a_actor, void* a_param1, void*, double* a_result)
{
    *a_result = 0.0;
    double value = 0.0;
    if (a_actor) {
        Actor_339b10* target = (a_actor->formType == 0x3e) ? a_actor : nullptr;
        if (target) {
            value = Helper6a0470(a_actor, a_param1, g_flt1b5be30);
            *a_result = value;
        }
    }

    if (g_tlsFlag != 0) {
        g_consoleMgr->Print(g_fmtStr, value);
    }
    return true;
}
