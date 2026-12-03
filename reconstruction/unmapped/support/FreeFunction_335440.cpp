// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x335440 Function335440
// CI hash: 0x335440 ?Function335440@@YA_NPEAUForm335440@@PEAX1PEAN@Z
#include "FreeFunction_335440.h"

// guess: condition handler; writes 1 when the reference passes the test and logs the value.
bool Function335440(Form335440* a_reference, void*, void*, double* a_result)
{
    *a_result = 0.0;
    Form335440* actor = a_reference ? (a_reference->formType == 0x3E ? a_reference : nullptr) : nullptr;
    if (actor && Fn6746d0(actor)) {
        *a_result = 1.0;
    }
    if (conditionLoggingEnabled) {
        LogCondition335440(conditionLogger, logFormat335440, *a_result);
    }
    return true;
}
