// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x35fc10 (unmapped/support/FreeFunction_35fc10): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x35fd80 Function35fd80
// CI hash: 0x35fd80 ?Function35fd80@@YA_NPEAX00000PEAN@Z
#include "FreeFunction_35fd80.h"

// guess: same compiled code as exemplar 0x35fc10 apart from relocated fields; its role here is not established.
bool Function35fd80(void*, void*, void* a_arg3, void*, void*, void*, double* a_result)
{
    Helper3387c0(a_arg3, nullptr, nullptr, a_result);
    if (tlsScriptEvalFlag != 0) {
        LogCondition90f1b0(g_scriptLog, g_scriptFmt, *a_result);
    }
    return true;
}
