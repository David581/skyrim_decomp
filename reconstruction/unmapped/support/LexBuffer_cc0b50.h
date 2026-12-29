// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// LexBuffer_cc0b50, SkipToEnd, tokenStart, position, end, text, length, line, column, unk00, unk2C, cursor: GUESS(low) STANDIN; partial view of the text buffer of a lexer
// unk08, unk30, unk34: GUESS(low); parts that are not known, named by offset; how they divide into members is a guess
#pragma once

#include <cstddef>
#include <cstdint>

// The text that a lexer works on, with the place that it has reached.
class LexBuffer_cc0b50
{
public:
    void SkipToEnd();  // compared: 0xcc0b50

    std::uint64_t unk00;       // 00
    std::uint64_t unk08;       // 08
    std::int32_t  tokenStart;  // 10
    std::int32_t  position;    // 14
    const char*   end;         // 18
    char*         text;        // 20
    std::int32_t  length;      // 28
    std::uint32_t unk2C;       // 2C
    std::uint32_t unk30;       // 30
    std::uint32_t unk34;       // 34
    std::int32_t  line;        // 38
    std::int32_t  column;      // 3C
};
static_assert(offsetof(LexBuffer_cc0b50, end) == 0x18, "end offset");
static_assert(offsetof(LexBuffer_cc0b50, line) == 0x38, "line offset");
static_assert(sizeof(LexBuffer_cc0b50) == 0x40, "the part that is declared");
