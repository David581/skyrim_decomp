// Near miss: 95.6% | register-schedule
// Source exposure: mixed (the pinned image listing; CrashLogger PDB name and size).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x326750 BGSMusicSingleTrack::DoPause
// Adapted bodies: none
#include "include/326750/BGSMusicSingleTrack_326750.h"

void BGSMusicSingleTrack::DoPause()
{
    if (GetTrackKind() == 3) {
        state = 4;
        handles[0].FadeOut(500);
        handles[1].FadeOut(500);
    } else {
        state = 2;
        handles[0].Stop();
    }
}
