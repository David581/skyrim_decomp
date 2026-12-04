// Source exposure: mixed (the pinned image listing and RTTI; CrashLogger PDB layout).
// Code origin: original reconstruction from the pinned image listing; layout from the CrashLogger PDB
// SPDX-License-Identifier: CC0-1.0
// 0x11b2490 MoviePlayer::~MoviePlayer
// Adapted bodies: none
#include "MoviePlayer_11b2490.h"

MoviePlayer::~MoviePlayer()
{
    while (currentMovie) {
        Function11b3e80();
    }
}
