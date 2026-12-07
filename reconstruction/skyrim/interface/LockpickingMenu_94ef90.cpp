// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x94ef90 LockpickingMenu::ResetPick
// Adapted bodies: none
#include "LockpickingMenu_94ef90.h"

// Restores the tuning value, clears the flag and reruns the pick set-up steps.
void LockpickingMenu::ResetPick()
{
    g_lockpickValue20baf54 = 100.0f;
    flag11E = false;
    Function94f000();
    Function94f380();
    Function94fd40(unkDC);
    Function94e440();
}
