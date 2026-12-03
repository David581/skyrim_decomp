// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from pinned image listing. Stamped as a twin of Wave B exemplar 0x36e200 (unmapped/support/FreeFunction_36e200): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x37be10 Function37be10
// CI hash: 0x37be10 ?Function37be10@@YA_NXZ
#include "FreeFunction_37be10.h"

// guess: same compiled code as exemplar 0x36e200 apart from relocated fields; its role here is not established.
bool Function37be10()
{
    bool enabled = !g_20d8d60;
    g_20d8d60 = enabled;
    g_31dfb70->Print(k_18426d0, enabled ? k_1840898 : k_184089c);
    return true;
}
