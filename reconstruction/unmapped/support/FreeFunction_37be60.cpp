// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from pinned image listing. Stamped as a twin of Wave B exemplar 0x36e200 (unmapped/support/FreeFunction_36e200): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x37be60 Function37be60
// CI hash: 0x37be60 ?Function37be60@@YA_NXZ
#include "FreeFunction_37be60.h"

// guess: same compiled code as exemplar 0x36e200 apart from relocated fields; its role here is not established.
bool Function37be60()
{
    bool enabled = !g_20d8d78;
    g_20d8d78 = enabled;
    g_31dfb70->Print(k_18426f0, enabled ? k_1840898 : k_184089c);
    return true;
}
