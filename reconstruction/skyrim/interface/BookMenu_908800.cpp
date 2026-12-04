// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x908800 BookMenu::Function908800
// Adapted bodies: none
#include "BookMenu_908800.h"

// Plays the named sound when the data qualifies and carries a name; always returns 1.
std::int32_t BookMenu::Function908800(MenuSoundData* a_data)
{
    if (a_data->Function1f5040() && a_data->name.HasValue()) {
        PlaySound(a_data->name.text);
    }
    return 1;
}
