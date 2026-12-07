// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xcc9850 BSSoundHandle::SetVolume
// Adapted bodies: none
#include "BSSoundHandle_cc9850.h"

bool BSSoundHandle::SetVolume(float volume)
{
    const std::uint32_t id = soundID;
    if (id != 0xFFFFFFFF) {
        BSAudioManager::GetSingleton()->Functionccbe00(id, volume);
        return true;
    }

    return false;
}
