// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class and function names from CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x5be910 CreditsMenu::PostDisplay
#include "CreditsMenu_5be910.h"

std::uint32_t CreditsMenu::PostDisplay(DisplayTarget* target)
{
    bool found = target != nullptr
        && (static_cast<std::uint8_t>(~(target->flags >> 15)) & 1u) != 0
        && (target->obj == expectedObj || (target->obj->getType() == 7 && target->obj->owner == expectedOwner));
    matched = found;
    return !found;
}
