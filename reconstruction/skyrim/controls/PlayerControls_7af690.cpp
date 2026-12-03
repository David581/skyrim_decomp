// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7af690 PlayerControls::Function7af690
// Adapted bodies: none
#include "PlayerControls_7af690.h"

bool PlayerControls::Function7af690(PlayerInputHandler* a_handler) const
{
    return handlers.Find(a_handler) != static_cast<std::uint32_t>(-1);
}
