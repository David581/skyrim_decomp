// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xcc98a0 BSSoundHandle::SetFrequency
// Adapted bodies: none
#include "BSSoundHandle_cc98a0.h"

bool BSSoundHandle::SetFrequency(float frequency)
{
    const std::uint32_t id = soundID;
    if (id != 0xFFFFFFFF) {
        BSAudioManager::GetSingleton()->Functionccbf20(id, frequency);
        return true;
    }

    return false;
}
