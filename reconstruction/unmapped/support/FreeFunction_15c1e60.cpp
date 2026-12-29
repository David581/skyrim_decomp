// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x15c1e60 ResetSettings15c1e60
// CI hash: 0x15c1e60 ?ResetSettings15c1e60@@YAXXZ
// Adapted bodies: none.
#include "FreeFunction_15c1e60.h"

// Only the setting at 0x20da570 is on by default.
void ResetSettings15c1e60()
{
    g_setting369aca4 = 0.0f;
    g_setting369acac = 0.0f;
    g_setting369aca0 = false;
    g_setting369aca1 = false;
    g_setting20da570 = true;
    g_setting369aca8 = 0;
}
