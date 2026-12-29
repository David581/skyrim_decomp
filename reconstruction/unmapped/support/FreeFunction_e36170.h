// Source exposure: mixed (the pinned image listing; names from the merged FreeFunction_e35bf0 files of this folder).
// Code origin: the classes here are original, from the pinned image listing; the token and text types come unchanged from the included header; the form of the function's body in the .cpp is adapted as named there.
// SPDX-License-Identifier: CC0-1.0
// Functione36170, ParagraphStylee36170, ParagraphStylee36170::Alignment, ParagraphStylee36170::presentMask, StyledParagraphse36170, StyledParagraphse36170::SetAlignment: GUESS(low)
// g_text1839ab4, g_text1a30260, g_text1839abc, g_text1a37640, a_alignment, a_index, a_paragraphs, a_tokens, i: GUESS(low)
// EqualsIgnoringCase, IsPlainOrQuotedText, StyleTexte35bf0, StyleTokene35bf0, StyleTokense35bf0, kSkippedLeadingToken, kind: from unmapped/support/StyleTexte35bf0.h, labelled there
// kHasAlignment, kAlignmentShift, kAlignmentBits, kLeft, kRight, kJustify, kCenter, unk00, data, count: GUESS(low)
#pragma once

#include "unmapped/support/StyleTexte35bf0.h"

extern const char g_text1839ab4[5];  // data at 0x1839ab4; the word for alignment to the left; the texts are read from the pinned image
extern const char g_text1a30260[7];  // data at 0x1a30260; the word for centered text
extern const char g_text1839abc[6];  // data at 0x1839abc; the word for alignment to the right
extern const char g_text1a37640[8];  // data at 0x1a37640; the word for justified text

// guess: the style of a paragraph. The mask says which values are set and holds the alignment in two of its bits.
struct ParagraphStylee36170
{
    enum Alignment : std::uint16_t
    {
        kLeft = 0,
        kRight = 1,
        kJustify = 2,
        kCenter = 3
    };

    static constexpr std::uint16_t kHasAlignment = 0x1;
    static constexpr std::uint16_t kAlignmentShift = 9;
    static constexpr std::uint16_t kAlignmentBits = 0x3 << kAlignmentShift;

    std::uint8_t  unk00[0x62];  // 00
    std::uint16_t presentMask;  // 62
};
static_assert(sizeof(ParagraphStylee36170) == 0x64, "ParagraphStylee36170 size");

// The paragraphs that a style value is applied to.
struct StyledParagraphse36170
{
    // Stores the alignment of one paragraph and marks it as set.
    void SetAlignment(std::size_t a_index, ParagraphStylee36170::Alignment a_alignment)
    {
        data[a_index]->presentMask = static_cast<std::uint16_t>((data[a_index]->presentMask & ~ParagraphStylee36170::kAlignmentBits) |
            (a_alignment << ParagraphStylee36170::kAlignmentShift) | ParagraphStylee36170::kHasAlignment);
    }

    ParagraphStylee36170** data;   // 00
    std::size_t            count;  // 08
};

// Handles a style value for the alignment: each of the four words sets it for every paragraph; other values change nothing.
// The first parameter is not used; the accepted handler of the bold flag does not use its first one either.
void Functione36170(void*, StyledParagraphse36170* a_paragraphs, const StyleTokense35bf0* a_tokens);  // compared: 0xe36170
