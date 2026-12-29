// Source exposure: mixed (the pinned image listing; names and the form of the body from the merged FreeFunction_e35bf0.cpp of this folder).
// Code origin: the form of the body adapted from unmapped/support/FreeFunction_e35bf0.cpp; the words and the alignment are original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xe36170 Functione36170
// CI hash: 0xe36170 ?Functione36170@@YAXPEAXPEAUStyledParagraphse36170@@PEBUStyleTokense35bf0@@@Z
// Adapted bodies: the form of the body of Functione36170, from unmapped/support/FreeFunction_e35bf0.cpp (Functione35bf0).
// index, token, value: GUESS(low)
#include "FreeFunction_e36170.h"

// Handles a style value for the alignment: each of the four words sets it for every paragraph; other values change nothing.
void Functione36170(void*, StyledParagraphse36170* a_paragraphs, const StyleTokense35bf0* a_tokens)
{
    std::uint32_t index = 0;
    // The list holds at least one token: the parser of the styles leaves before it calls a handler when there is none.
    if (a_tokens->data[0].kind == kSkippedLeadingToken) {
        ++index;
        if (a_tokens->count < 2) {
            return;
        }
    }

    const StyleTokene35bf0& token = a_tokens->data[index];
    if (!token.IsPlainOrQuotedText()) {
        return;
    }

    const StyleTexte35bf0 value(token);
    if (value.EqualsIgnoringCase(g_text1839ab4)) {
        for (std::size_t i = 0; i < a_paragraphs->count; ++i) {
            a_paragraphs->SetAlignment(i, ParagraphStylee36170::kLeft);
        }
    } else if (value.EqualsIgnoringCase(g_text1a30260)) {
        for (std::size_t i = 0; i < a_paragraphs->count; ++i) {
            a_paragraphs->SetAlignment(i, ParagraphStylee36170::kCenter);
        }
    } else if (value.EqualsIgnoringCase(g_text1839abc)) {
        for (std::size_t i = 0; i < a_paragraphs->count; ++i) {
            a_paragraphs->SetAlignment(i, ParagraphStylee36170::kRight);
        }
    } else if (value.EqualsIgnoringCase(g_text1a37640)) {
        for (std::size_t i = 0; i < a_paragraphs->count; ++i) {
            a_paragraphs->SetAlignment(i, ParagraphStylee36170::kJustify);
        }
    }
}
