// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function128ef60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
extern "C" __declspec(dllimport) int __cdecl wcsncpy_s(wchar_t* dst, std::size_t dstSize, const wchar_t* src, std::size_t maxCount);  // rva: 0x17c9128

void Function128ef60(const wchar_t* src, wchar_t* dst, std::size_t dstSize);  // compared: 0x128ef60
