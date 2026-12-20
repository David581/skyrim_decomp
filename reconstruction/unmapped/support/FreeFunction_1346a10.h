// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function1346a10: GUESS(low)
#pragma once

#include <cstdint>
struct WinsockState1346a10
{
    bool initialized;  // 0x00
};

extern "C" __declspec(dllimport) int __stdcall WSACleanup();  // rva: 0x17c8b78

void Function1346a10(WinsockState1346a10* state);  // compared: 0x1346a10
