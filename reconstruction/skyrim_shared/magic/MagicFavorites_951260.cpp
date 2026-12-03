// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x951260 MagicFavorites::GetHotkeySlot
// Adapted bodies: none
#include "MagicFavorites_951260.h"

std::int8_t MagicFavorites::GetHotkeySlot(TESForm* a_form)
{
    std::uint32_t slot = static_cast<std::uint32_t>(-1);
    for (std::uint32_t i = 0; i < hotkeys.size && slot == static_cast<std::uint32_t>(-1); ++i) {
        if (hotkeys.data[i] == a_form) {
            slot = i;
        }
    }
    return slot != static_cast<std::uint32_t>(-1) ? static_cast<std::int8_t>(slot) : -1;
}
