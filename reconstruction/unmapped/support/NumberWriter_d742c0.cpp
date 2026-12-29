// Source exposure: mixed (pinned image listing, sibling-derived formatter in Ownerd74370_d74370.cpp).
// Code origin: adapted from this project's Ownerd74370_d74370.cpp for 32-bit values.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1421b0000_a_o2.cpp:637 (via Ownerd74370_d74370.cpp, CC0-1.0)
// Adapted bodies: NumberWriter::WriteUnsigned via Ownerd74370_d74370.cpp, CC0-1.0.
// group, digits: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); names from the adjacent formatter.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd742c0 NumberWriter::WriteUnsigned
// CI hash: 0xd742c0 ?WriteUnsigned@NumberWriter@@QEAAXPEBDI_NI@Z
#include "NumberWriter_d742c0.h"

// Write a 32-bit number backwards, optionally separating groups of three decimal digits.
void NumberWriter::WriteUnsigned(const char* a_begin, std::uint32_t a_value, bool a_group, std::uint32_t a_base)
{
    constexpr unsigned kGroupSize = 3;
    constexpr unsigned kUngrouped = 1000;
    std::uint32_t value = a_value;
    unsigned group = a_group && a_base == 10 && SeparatorChar != 0 ? kGroupSize : kUngrouped;
    const char* digits;
    if (BigLetters) {
        digits = g_upperDigitsd74370;
    } else {
        digits = g_lowerDigitsd74370;
    }
    if (a_base - 2 > 14) {
        return;
    }

    do {
        // NOTE: original checks space only once per iteration and assumes room for both the separator and the digit.
        if (a_begin == ValueStr) {
            return;
        }
        const auto remainder = value % a_base;
        value /= a_base;
        if (group == 0) {
            group = kGroupSize;
            *--ValueStr = SeparatorChar;
        }
        --group;
        *--ValueStr = digits[static_cast<std::uint8_t>(remainder)];
    } while (value != 0);
}
