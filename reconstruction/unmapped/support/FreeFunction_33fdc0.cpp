// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of exemplar 0x335440 (unmapped/support/FreeFunction_335440): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x33fdc0 Function33fdc0
// CI hash: 0x33fdc0 ?Function33fdc0@@YA_NPEAUForm33fdc0@@PEAX1PEAN@Z
#include "FreeFunction_33fdc0.h"

// guess: same compiled code as exemplar 0x33fdc0 apart from relocated fields; its role here is not established.
bool Function33fdc0(Form33fdc0* a_reference, void*, void*, double* a_result)
{
    *a_result = 0.0;
    Form33fdc0* actor = a_reference ? (a_reference->formType == 0x3E ? a_reference : nullptr) : nullptr;
    if (actor && Fn674f90(actor)) {
        *a_result = 1.0;
    }
    if (conditionLoggingEnabled) {
        LogCondition33fdc0(conditionLogger, logFormat33fdc0, *a_result);
    }
    return true;
}
