// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function1251f20: GUESS(low)
#pragma once

#include <cstdint>
struct DestroyableSingleton
{
    virtual void Destroy(std::uint32_t flags) = 0;  // 0x00
};

extern DestroyableSingleton* gDestroyableSingleton;  // rva: 0x31e0138
void PostShutdownCleanup();  // rva: 0x12b4320

void Function1251f20();  // compared: 0x1251f20
