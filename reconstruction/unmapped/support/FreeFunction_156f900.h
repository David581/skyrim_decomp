// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// LeafAddress1188a0_Address, __stdio_common_vsnprintf_s: GUESS(low) STANDIN
// Function156f900: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" std::uint64_t* LeafAddress1188a0_Address();
extern "C" __declspec(dllimport) int __cdecl __stdio_common_vsnprintf_s(
    std::uint64_t a_options, char* a_buffer, std::size_t a_bufferCount, std::size_t a_maxCount,
    const char* a_format, void* a_locale, char* a_argList);

int Function156f900(char* a_dst, std::size_t a_size, std::size_t a_maxCount, const char* a_format, char* a_argList);  // compared: 0x156f900
