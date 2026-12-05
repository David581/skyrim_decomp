// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x907090 BookMenu::AdvanceMovie
// Adapted bodies: none
#include "BookMenu_907090.h"

// Advances the book's own page movie, then the menu movie through the base class.
void BookMenu::AdvanceMovie(float elapsed, std::uint32_t nowTicks)
{
    book->Advance(elapsed, 2);
    IMenu::AdvanceMovie(elapsed, nowTicks);
}
