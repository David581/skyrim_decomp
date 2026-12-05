// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xcc9bb0 BSSoundHandle::SetObjectToFollow
// Adapted bodies: none
#include "BSSoundHandle_cc9bb0.h"

void BSSoundHandle::SetObjectToFollow(NiAVObject* followed)
{
    if (soundID != static_cast<std::uint32_t>(-1) && followed) {
        if (followHook3273910) {
            followHook3273910(followed);
        }
        AudioManagerFunctionccc760(StaticDataReaders::ReadStaticcca610(), soundID, followed);
    }
}
