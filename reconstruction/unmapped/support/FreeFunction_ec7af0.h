// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Functionec7af0: GUESS(low)
#pragma once

#include <cstdint>
struct DispatchTarget
{
    std::uint8_t unk00[16];  // 0x00
    std::uint8_t flags;      // 0x10
};

void* HelperPrimary(DispatchTarget* target, std::uint64_t arg2, const void* source, void** out);  // rva: 0xec7380
void* HelperFallback(DispatchTarget* target, std::uint64_t arg2, const void* source, void** out);  // rva: 0xedb750

void* Functionec7af0(DispatchTarget* target, std::uint64_t arg2, const void* source, void** out);  // compared: 0xec7af0
