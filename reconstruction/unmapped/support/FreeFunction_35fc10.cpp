// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x35fc10 Function35fc10
// CI hash: 0x35fc10 ?Function35fc10@@YA_NPEAX00000PEAN@Z
// Adapted bodies: none
#include "FreeFunction_35fc10.h"

// Condition handler: evaluates, then prints the result when the thread-local switch is set (guess).
bool Function35fc10(void*, void*, void* a_arg3, void*, void*, void*, double* a_result)
{
    Helper338700(a_arg3, nullptr, nullptr, a_result);
    if (tlsScriptEvalFlag != 0) {
        LogCondition90f1b0(g_scriptLog, g_scriptFmt, *a_result);
    }
    return true;
}
