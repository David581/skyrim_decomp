// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xcc9aa0 BSSoundHandle::Functioncc9aa0
// Adapted bodies: none
#include "BSSoundHandle_cc9aa0.h"

void BSSoundHandle::Functioncc9aa0(float first, float second)
{
    const std::uint32_t id = soundID;
    if (id != 0xFFFFFFFF) {
        BSAudioManager::GetSingleton()->Functionccc330(id, first, second);
    }
}
