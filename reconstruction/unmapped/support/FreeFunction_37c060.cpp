// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from pinned image listing. Stamped as a twin of Wave B exemplar 0x36e200 (unmapped/support/FreeFunction_36e200): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x37c060 Function37c060
// CI hash: 0x37c060 ?Function37c060@@YA_NXZ
#include "FreeFunction_37c060.h"

// guess: same compiled code as exemplar 0x36e200 apart from relocated fields; its role here is not established.
bool Function37c060()
{
    bool enabled = !g_20d7200;
    g_20d7200 = enabled;
    g_31dfb70->Print(k_18428d0, enabled ? k_1842800 : k_1842808);
    return true;
}
