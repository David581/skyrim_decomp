// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of exemplar 0x335440 (unmapped/support/FreeFunction_335440): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x33fd30 Function33fd30
// CI hash: 0x33fd30 ?Function33fd30@@YA_NPEAUForm33fd30@@PEAX1PEAN@Z
#include "FreeFunction_33fd30.h"

// guess: same compiled code as exemplar 0x33fd30 apart from relocated fields; its role here is not established.
bool Function33fd30(Form33fd30* a_reference, void*, void*, double* a_result)
{
    *a_result = 0.0;
    Form33fd30* actor = a_reference ? (a_reference->formType == 0x3E ? a_reference : nullptr) : nullptr;
    if (actor && Fn675040(actor)) {
        *a_result = 1.0;
    }
    if (conditionLoggingEnabled) {
        LogCondition33fd30(conditionLogger, logFormat33fd30, *a_result);
    }
    return true;
}
