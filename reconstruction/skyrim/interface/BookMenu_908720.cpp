// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x908720 BookMenu::UpdateBookViewport
// Adapted bodies: none
#include "BookMenu_908720.h"

void BookMenu::UpdateBookViewport()
{
    GFxMovieView* const movie = book;
    const std::uint32_t screenWidth = g_screenWidth333617c;
    const std::uint32_t screenHeight = g_screenHeight3336180;
    movie->SetViewport(GViewport(
        screenWidth,
        screenHeight,
        static_cast<std::int32_t>(bookArea.minX * screenWidth),
        static_cast<std::int32_t>(bookArea.minY * screenHeight),
        static_cast<std::int32_t>((bookArea.maxX - bookArea.minX) * screenWidth),
        static_cast<std::int32_t>((bookArea.maxY - bookArea.minY) * screenHeight)));
}
