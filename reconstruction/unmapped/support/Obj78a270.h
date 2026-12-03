// Source exposure: binary-analysis
// Code origin: original; pinned-image listing only. Stamped as a twin of matched 0x3134c0 (unmapped/support/Obj3134c0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj78a270, Obj78a270::FindIndex: GUESS(low)
#pragma once
#include <cstdint>

class Obj78a270
{
public:
    std::uint32_t FindIndex(void* const& a_item) const;

    void** m_data;         // 0x00
    std::uint64_t unk08;   // 0x08
    std::uint32_t m_size;  // 0x10
};
