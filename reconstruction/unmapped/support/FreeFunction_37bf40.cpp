// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from pinned image listing. Stamped as a twin of Wave B exemplar 0x36e200 (unmapped/support/FreeFunction_36e200): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x37bf40 Function37bf40
// CI hash: 0x37bf40 ?Function37bf40@@YA_NXZ
#include "FreeFunction_37bf40.h"

// guess: same compiled code as exemplar 0x36e200 apart from relocated fields; its role here is not established.
bool Function37bf40()
{
    bool enabled = !g_20d8690;
    g_20d8690 = enabled;
    g_31dfb70->Print(k_1842818, enabled ? k_1842800 : k_1842808);
    return true;
}
