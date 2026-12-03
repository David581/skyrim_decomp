// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x36e200 Function36e200
// CI hash: 0x36e200 ?Function36e200@@YA_NXZ
// Adapted bodies: none
#include "FreeFunction_36e200.h"

// Toggles a global switch and prints which state it is now in (guess).
bool Function36e200()
{
    bool enabled = !g_31e0a08;
    g_31e0a08 = enabled;
    g_31dfb70->Print(k_1841398, enabled ? k_183f218 : k_183f220);
    return true;
}
