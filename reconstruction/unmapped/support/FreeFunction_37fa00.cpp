// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from pinned image listing. Stamped as a twin of Wave B exemplar 0x36e200 (unmapped/support/FreeFunction_36e200): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x37fa00 Function37fa00
// CI hash: 0x37fa00 ?Function37fa00@@YA_NXZ
#include "FreeFunction_37fa00.h"

// guess: same compiled code as exemplar 0x36e200 apart from relocated fields; its role here is not established.
bool Function37fa00()
{
    bool enabled = !g_20d6d10;
    g_20d6d10 = enabled;
    g_31dfb70->Print(k_1844100, enabled ? k_1840898 : k_184089c);
    return true;
}
