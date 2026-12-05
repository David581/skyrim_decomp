// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x644960 BGSMoviePlayer::Unk_0D
// Adapted bodies: none
#include "BGSMoviePlayer_644960.h"

bool BGSMoviePlayer::Unk_0D(bool force)
{
    if (!Function11b2870()) {
        return false;
    }
    if ((force || active40) && unkB8) {
        if (IsThreadRunning()) {
            ReleaseThread();
        }
        return false;
    }
    return true;
}
