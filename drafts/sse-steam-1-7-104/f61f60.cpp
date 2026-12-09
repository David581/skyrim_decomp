// Near miss: 55.97% | register-schedule
// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf61f60 NiColorData::Functionf61f60
// Adapted bodies: none
#include "include/f61f60/NiColorData_f61f60.h"

void NiColorData::Functionf61f60(NiColorKey* newKeys, std::uint32_t newCount, KeyType newType)
{
    if (keys) {
        g_colorKeyDeleters331e790[type](keys);
    }
    if (newKeys && newCount) {
        keySize = g_colorKeySizes331eb92[newType];
    } else {
        keySize = 0;
        newKeys = nullptr;
        newCount = 0;
        newType = kNoInterpolation;
    }
    numKeys = newCount;
    keys = newKeys;
    type = newType;
}
