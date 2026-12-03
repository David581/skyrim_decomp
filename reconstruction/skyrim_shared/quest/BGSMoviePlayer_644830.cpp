// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x644830 BGSMoviePlayer::Function644830
// Adapted bodies: none
#include "BGSMoviePlayer_644830.h"

void BGSMoviePlayer::Function644830()
{
    BGSSoundCategory* const master = static_cast<BGSSoundCategory*>(
        BGSDefaultObjectManager::GetDefaultObject(DEFAULT_OBJECTS::kMasterSoundCategory));
    if (master != nullptr) {
        SoundCategoryHandle handle(master);
        handle.Functioncd4940(false);
    }
}
