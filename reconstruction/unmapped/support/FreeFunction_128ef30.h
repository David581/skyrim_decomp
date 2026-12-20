// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function128ef30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
extern "C" __declspec(dllimport) int __cdecl strncpy_s(char* dst, std::size_t dstSize, const char* src, std::size_t maxCount);  // rva: 0x17c91e0

void Function128ef30(const char* src, char* dst, std::size_t dstSize);  // compared: 0x128ef30
