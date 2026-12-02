// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd50a90 GFxMovieRoot::Functiond50a90
// CI hash: 0xd50a90 ?Functiond50a90@GFxMovieRoot@@QEAAXXZ
// Adapted bodies: none
#include "GFxMovieRoot_d50a90.h"

// Invokes Functionded560 on each of the four keyboard state entries.
void GFxMovieRoot::Functiond50a90()
{
    for (std::size_t i = 0; i < 4; ++i) {
        keyboardStates[i].Functionded560();
    }
}
