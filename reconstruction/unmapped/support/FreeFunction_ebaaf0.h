// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Functionebaaf0: GUESS(low)
#pragma once

#include <cstdint>
struct SemaphoreHolder
{
    void* handle;  // 0x00
};

struct SemaphoreOwner
{
    std::uint8_t unk00[2640];  // 0x000
    SemaphoreHolder* holder;   // 0xa50
};

extern "C" __declspec(dllimport) int __stdcall ReleaseSemaphore(void* semaphore, std::int32_t releaseCount, std::int32_t* previousCount);  // rva: 0x17c8430

int Functionebaaf0(SemaphoreOwner* owner);  // compared: 0xebaaf0
