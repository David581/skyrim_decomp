// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xcc9940 BSSoundHandle::Functioncc9940
// Adapted bodies: none
#include "BSSoundHandle_cc9940.h"

bool BSSoundHandle::Functioncc9940(std::uint16_t amount)
{
    const std::uint32_t id = soundID;
    if (id != 0xFFFFFFFF) {
        BSAudioManager::GetSingleton()->Functionccc280(id, amount);
        return true;
    }

    return false;
}
