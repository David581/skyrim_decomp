// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class and function names from CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x5be8a0 CreditsMenu::Unk_03
#include "CreditsMenu_5be8a0.h"

std::uint32_t CreditsMenu::Unk_03(EntrySource* source)
{
    if (source != nullptr) {
        std::uint16_t val = source->value;
        if (val != 0) {
            array.pushBack(val);
        }
    }
    return 1;
}
