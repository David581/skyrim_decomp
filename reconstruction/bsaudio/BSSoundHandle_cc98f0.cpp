// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xcc98f0 BSSoundHandle::Functioncc98f0
// Adapted bodies: none
#include "BSSoundHandle_cc98f0.h"

bool BSSoundHandle::Functioncc98f0(bool enable)
{
    const std::uint32_t id = soundID;
    if (id != 0xFFFFFFFF) {
        BSAudioManager::GetSingleton()->Functionccbf80(id, enable);
        return true;
    }

    return false;
}
