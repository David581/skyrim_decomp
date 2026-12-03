// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from pinned image listing. Stamped as a twin of Wave B exemplar 0x36e200 (unmapped/support/FreeFunction_36e200): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x37cd90 Function37cd90
// CI hash: 0x37cd90 ?Function37cd90@@YA_NXZ
#include "FreeFunction_37cd90.h"

// guess: same compiled code as exemplar 0x36e200 apart from relocated fields; its role here is not established.
bool Function37cd90()
{
    bool enabled = !g_20d72e8;
    g_20d72e8 = enabled;
    g_31dfb70->Print(k_1843618, enabled ? k_1840898 : k_184089c);
    return true;
}
