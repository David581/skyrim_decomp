// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of exemplar 0x335440 (unmapped/support/FreeFunction_335440): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x339a80 Function339a80
// CI hash: 0x339a80 ?Function339a80@@YA_NPEAUForm339a80@@PEAX1PEAN@Z
#include "FreeFunction_339a80.h"

// guess: same compiled code as exemplar 0x339a80 apart from relocated fields; its role here is not established.
bool Function339a80(Form339a80* a_reference, void*, void*, double* a_result)
{
    *a_result = 0.0;
    Form339a80* actor = a_reference ? (a_reference->formType == 0x3E ? a_reference : nullptr) : nullptr;
    if (actor && Fn6c9f60(actor)) {
        *a_result = 1.0;
    }
    if (conditionLoggingEnabled) {
        LogCondition339a80(conditionLogger, logFormat339a80, *a_result);
    }
    return true;
}
