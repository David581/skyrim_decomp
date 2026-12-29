// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: written from the pinned image listing; the layout comes from the CrashLogger PDB.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0x11b3e80 MoviePlayer::Function11b3e80
// CI hash: 0x11b3e80 ?Function11b3e80@MoviePlayer@@QEAAXXZ
#include "MoviePlayer_11b3e80.h"

// Closes the current movie and goes on with the paused one, if there is one.
void MoviePlayer::Function11b3e80()
{
    if (currentMovie) {
        delete currentMovie;
        currentMovie = nullptr;
    }

    if (pausedMovie) {
        currentMovie = pausedMovie;
        pausedMovie = nullptr;
        BinkPause(currentMovie->bink, 0);
    }
}
