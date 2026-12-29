// Source exposure: mixed (community headers; the pinned image listing; sibling game-code names through the header).
// Code origin: adapted from skyrim/interface/FreeFunction_90c750.cpp for an array in heap storage.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xa70300 SplitStringa70300
// CI hash: 0xa70300 ?SplitStringa70300@@YAXPEBD0AEAV?$BSTArray@VBSString@@VBSTArrayHeapAllocator@@@@_N@Z
// Adapted bodies: SplitStringa70300 from SplitString90c750 (this project).
#include "FreeFunction_a70300.h"

// Splits a copy of a_text at each delimiter, found without regard to case, into a_out, which is emptied first.
// Empty pieces are left out unless a_keepEmpty is set.
void SplitStringa70300(const char* a_text, const char* a_delimiter, BSTArray<BSString, BSTArrayHeapAllocator>& a_out, bool a_keepEmpty)
{
    const std::uint32_t size = static_cast<std::uint32_t>(std::strlen(a_text)) + 1;
    AutoScrapBuffer     buffer(size, kScratchAlignment);
    char*               cursor = static_cast<char*>(buffer.QPtr());
    strcpy_s(cursor, size, a_text);
    a_out.clear();

    const std::size_t delimiterLength = std::strlen(a_delimiter);
    while (char* const found = FindTextNoCase(cursor, a_delimiter)) {
        *found = 0;
        if (a_keepEmpty || *cursor) {
            a_out.Add(BSString(cursor));
        }
        cursor = found + static_cast<std::uint32_t>(delimiterLength);
    }
    if (a_keepEmpty || *cursor) {
        a_out.Add(BSString(cursor));
    }
}
