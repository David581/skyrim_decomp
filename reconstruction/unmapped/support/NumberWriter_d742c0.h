// Source exposure: mixed (pinned image listing, sibling-derived formatter in Ownerd74370_d74370.cpp).
// Code origin: adapted from this project's Ownerd74370_d74370.cpp for 32-bit values.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1421b0000_a_o2.cpp:637 (via Ownerd74370_d74370.cpp, CC0-1.0)
// Adapted bodies: NumberWriter::WriteUnsigned via Ownerd74370_d74370.cpp, CC0-1.0.
// group, digits: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); names from the adjacent formatter.
// SPDX-License-Identifier: CC0-1.0
// NumberWriter, WriteUnsigned, a_begin, a_value, a_group, a_base, value, kGroupSize, kUngrouped, remainder: GUESS(low) STANDIN; the adjacent formatter takes a wider value
// Ownerd74370, g_upperDigitsd74370, g_lowerDigitsd74370, ValueStr, SeparatorChar, BigLetters: declared and labelled in Ownerd74370_d74370.h
#pragma once

#include "Ownerd74370_d74370.h"

class NumberWriter : public Ownerd74370
{
public:
    void WriteUnsigned(const char* a_begin, std::uint32_t a_value, bool a_group, std::uint32_t a_base);
};
