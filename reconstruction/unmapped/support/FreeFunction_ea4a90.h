// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Functionea4a90: GUESS(low)
#pragma once

#include <cstdint>
struct CriticalSectionStub;
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(CriticalSectionStub* section);  // rva: 0x17c8248

extern std::uint8_t gCriticalSectionsInitialized;  // rva: 0x327f7f8
extern CriticalSectionStub gCriticalSectionA;  // rva: 0x327f800
extern CriticalSectionStub gCriticalSectionB;  // rva: 0x327f828

void Functionea4a90();  // compared: 0xea4a90
