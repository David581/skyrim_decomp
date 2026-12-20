// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function1347600: GUESS(low)
#pragma once

#include <cstdint>
struct WinsockState1347600
{
    bool initialized;  // 0x00
};

extern "C" __declspec(dllimport) int __stdcall WSACleanup();  // rva: 0x17c8b78

int Function1347600(WinsockState1347600* state);  // compared: 0x1347600
