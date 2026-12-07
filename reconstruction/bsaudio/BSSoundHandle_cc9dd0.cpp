// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xcc9dd0 BSSoundHandle::Functioncc9dd0
// Adapted bodies: none
#include "BSSoundHandle_cc9dd0.h"

bool BSSoundHandle::Functioncc9dd0()
{
    const std::uint32_t id = soundID;
    if (id != 0xFFFFFFFF) {
        BSAudioManager::GetSingleton()->Functionccc670(id);
        soundID = 0xFFFFFFFF;
        return true;
    }

    return false;
}
