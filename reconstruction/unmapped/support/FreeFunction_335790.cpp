// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of exemplar 0x335440 (unmapped/support/FreeFunction_335440): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x335790 Function335790
// CI hash: 0x335790 ?Function335790@@YA_NPEAUForm335790@@PEAX1PEAN@Z
#include "FreeFunction_335790.h"

// guess: same compiled code as exemplar 0x335790 apart from relocated fields; its role here is not established.
bool Function335790(Form335790* a_reference, void*, void*, double* a_result)
{
    *a_result = 0.0;
    Form335790* actor = a_reference ? (a_reference->formType == 0x3E ? a_reference : nullptr) : nullptr;
    if (actor && Fn6754b0(actor)) {
        *a_result = 1.0;
    }
    if (conditionLoggingEnabled) {
        LogCondition335790(conditionLogger, logFormat335790, *a_result);
    }
    return true;
}
