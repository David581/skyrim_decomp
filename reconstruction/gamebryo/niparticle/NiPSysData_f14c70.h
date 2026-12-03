// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiPSysData: EXE_RTTI
// NiPSysData::Functionf14c70, NiPSysData::pad00, NiPSysData::array48, FreeArrayStorage: GUESS(low); the storage callee at 0xeaca30
#pragma once

#include <cstdint>

void FreeArrayStorage(void* a_storage);

class NiPSysData
{
public:
    void Functionf14c70(float* a_array);  // compared: 0xf14c70

    std::uint8_t pad00[0x48];
    float*       array48;  // 48
};
