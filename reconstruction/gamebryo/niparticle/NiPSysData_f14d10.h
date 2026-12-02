// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiPSysData: EXE_RTTI
// NiPSysData::Functionf14d10, NiPSysData::pad00, NiPSysData::array50, FreeArrayStorage: GUESS(low); the storage callee at 0xeaca30
#pragma once

#include <cstdint>

void FreeArrayStorage(void* a_storage);

class NiPSysData
{
public:
    void Functionf14d10(float* a_array);  // compared: 0xf14d10

    std::uint8_t pad00[0x50];
    float*       array50;  // 50
};
