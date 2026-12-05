// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xcc9e90 BSSoundHandle::FadeInPlay
// Adapted bodies: none
#include "BSSoundHandle_cc9e90.h"

bool BSSoundHandle::FadeInPlay(std::uint16_t fadeTimeMS)
{
    const std::uint32_t id = soundID;
    if (id != 0xFFFFFFFF) {
        state = AssumedState::kPlaying;
        BSAudioManager::GetSingleton()->Functionccbab0(id, fadeTimeMS);
        return true;
    }

    return false;
}
