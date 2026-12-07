// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xcc9790 BSSoundHandle::Functioncc9790
// Adapted bodies: none
#include "BSSoundHandle_cc9790.h"

void BSSoundHandle::Functioncc9790(NiAVObject* object, std::uint16_t mode)
{
    const std::uint32_t id = soundID;
    if (id != 0xFFFFFFFF && object) {
        BSAudioManager::GetSingleton()->Functionccbcd0(id, object, mode);
    }
}
