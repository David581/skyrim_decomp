// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function1262f80: GUESS(low)
#pragma once

#include <cstdint>
struct StringHandle
{
    std::uint64_t unk00;  // 0x00
    std::uint64_t unk08;  // 0x08
    std::uint8_t unk10;   // 0x10
};

struct SourceRef1262f80
{
    const void* value;  // 0x00
};

void InitStringHandle1262f80(StringHandle* self, const void* value);  // rva: 0x1270690

StringHandle* Function1262f80(StringHandle* self, const SourceRef1262f80* src);  // compared: 0x1262f80
