// Source exposure: binary-analysis (analysis of the pinned image).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original stand-in for the fields and signature used by this reconstruction.
// Owner127190, VPrint: GUESS(low) STANDIN
// buffer, length, capacity: OBSERVED
#pragma once

#include <cstdarg>
#include <cstdint>

class Owner127190
{
public:
    std::int32_t VPrint(const char* a_fmt, std::va_list a_args);         // 0x1271c0
private:
    char* buffer;
    std::uint16_t length;
    std::uint16_t capacity;
};

static_assert(sizeof(Owner127190) == 0x10, "observed string storage");
