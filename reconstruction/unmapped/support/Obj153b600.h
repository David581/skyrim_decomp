// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x199b40 (unmapped/support/Obj199b40): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj153b600, WriteDwords: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct Obj153b600
{
    using WriteFn = std::uint32_t (*)(Obj153b600*, const void*, std::uint32_t, const std::uint32_t*, std::uint32_t);

    void WriteDwords(const void* a_data, std::uint32_t a_count);  // compared: 0x153b600

    std::uint64_t unk00;  // 00
    std::uint32_t pos;    // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    WriteFn writeFn;      // 18
};
