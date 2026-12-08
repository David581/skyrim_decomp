// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xcc9ee0 BSSoundHandle::FadeOutAndRelease
// Adapted bodies: none
#include "BSSoundHandle_cc9ee0.h"

bool BSSoundHandle::FadeOutAndRelease(std::uint16_t fadeMilliseconds)
{
    const std::uint32_t id = soundID;
    if (id != kNoHandleID) {
        BSAudioManager::GetSingleton()->FadeSoundccb9a0(id, kReleaseAfterFade, fadeMilliseconds, kFadeSoundFlags);
        soundID = kNoHandleID;
        return true;
    }
    return false;
}
