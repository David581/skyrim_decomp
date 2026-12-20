// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Ownerec0960, CloseHandle, Functionec0960: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Ownerec0960
{
    std::uint8_t unk00[8];  // 00
    void* unk08;            // 08
};

extern "C" __declspec(dllimport) std::int32_t CloseHandle(void* a_handle);

void Functionec0960(Ownerec0960* a_self);  // compared: 0xec0960
