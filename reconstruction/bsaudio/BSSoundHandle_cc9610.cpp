// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xcc9610 BSSoundHandle::Functioncc9610
// Adapted bodies: none
#include "BSSoundHandle_cc9610.h"

bool BSSoundHandle::Functioncc9610(std::uint32_t option)
{
    const std::uint32_t id = soundID;
    if (id != 0xFFFFFFFF) {
        state = AssumedState::kPlaying;
        BSAudioManager::GetSingleton()->Functionccb830(id, option);
        return true;
    }

    return false;
}
