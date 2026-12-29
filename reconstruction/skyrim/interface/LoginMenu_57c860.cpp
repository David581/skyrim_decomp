// Source exposure: mixed (the pinned image listing; the executable's run-time type information; through the included header, community declarations, CrashLogger PDB names, sibling names and symbol-file names and the public Fallout 4 and New Vegas siblings, as labelled there).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none here; the string's Set stands in bscore/BSStringT_630bb0.h, the array's Clear in bscore/BSTArray_3c39c0.h and the script value's SetNull in bsscaleform/GFxValue.h, credited there
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x57c860 LoginMenu::Function57c860
// CI hash: 0x57c860 ?Function57c860@LoginMenu@@SAXXZ
#include "LoginMenu_57c860.h"

// Lets go of the login movie and its script values and forgets the texts, flags and the callback of the last sign-in.
void LoginMenu::Function57c860()
{
    if (g_movie3204d18.object) {
        g_movie3204d18.object->Release();
    }
    g_movie3204d18.object = nullptr;
    g_value3204d38.SetNull();
    g_value3204d20.SetNull();
    g_array3204da0.Function575e30(true);
    g_array3204db8.Clear(true);
    g_flag3204d08 = false;
    g_flag3204d09 = false;
    g_flag3204d0b = false;
    g_flag3204d0a = false;
    g_flag3204d0c = false;
    // literal: OBSERVED; empty string
    g_string3204d50.Set("");
    g_value3204d10 = 0;
    // literal: OBSERVED; empty string
    g_string3204d60.Set("");
    // literal: OBSERVED; empty string
    g_string3204d70.Set("");
    // literal: OBSERVED; empty string
    g_string3204d90.Set("");
    g_callback3204dd0 = nullptr;
}
