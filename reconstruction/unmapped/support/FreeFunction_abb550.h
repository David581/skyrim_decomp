// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; reconstructed from the pinned image listing only.
// SPDX-License-Identifier: CC0-1.0
// operator<<: CRASHLOGGER_PDB(59818@2026.10.24)
// Functionabb550, Slice, begin, end, Functionaaf340: GUESS(low)
#pragma once

#include <cstdint>

struct Slice
{
    const char* begin;
    const char* end;
};

void Functionaaf340(void* a_out, const char* a_begin, std::uint32_t a_length);
void* Functionabb550(void* a_out, const Slice* a_range);
