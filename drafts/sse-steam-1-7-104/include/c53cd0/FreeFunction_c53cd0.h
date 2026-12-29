// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SortEntry16c53cd0, m_bytes, m_word, RadixSort16c53cd0, a_data, a_count, a_buffer: GUESS(low) STANDIN
#pragma once

#include <cstdint>

union SortEntry16c53cd0
{
    std::uint8_t  m_bytes[4];
    std::uint32_t m_word;
};
static_assert(sizeof(SortEntry16c53cd0) == 0x4, "SortEntry16c53cd0 size");

// Two-pass 16-bit LSD radix sort over four-aligned four-byte entries.
void RadixSort16c53cd0(SortEntry16c53cd0* a_data, int a_count, SortEntry16c53cd0* a_buffer);
