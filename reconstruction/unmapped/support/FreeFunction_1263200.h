// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing. Stamped as a twin of matched 0x1262f80 (unmapped/support/FreeFunction_1262f80): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Function1263200: GUESS(low)
#pragma once
#include <cstdint>

struct StringHandle
{
    std::uint64_t unk00;  // 0x00
    std::uint64_t unk08;  // 0x08
    std::uint8_t unk10;   // 0x10
};

struct SourceRef1263200
{
    const void* value;  // 0x00
};

void InitStringHandle1263200(StringHandle* self, const void* value);

StringHandle* Function1263200(StringHandle* self, const SourceRef1263200* src);
