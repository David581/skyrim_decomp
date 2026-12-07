// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// LockpickingMenu: EXE_RTTI
// LockpickingMenu::ResetPick, Function94f000, Function94f380, Function94fd40, Function94e440, gap00, unkDC, gapE0, flag11E, angle, g_lockpickValue20baf54: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A tuning value the lockpicking code resets to its full amount.
extern float g_lockpickValue20baf54;

class LockpickingMenu
{
public:
    void ResetPick();  // compared: 0x94ef90

    void Function94f000();
    void Function94f380();
    void Function94fd40(float angle);
    void Function94e440();

    std::uint8_t gap00[0xdc];
    // 0xDC
    float        unkDC;
    std::uint8_t gapE0[0x3e];
    // 0x11E
    bool         flag11E;
};
static_assert(offsetof(LockpickingMenu, flag11E) == 0x11e, "flag offset");
