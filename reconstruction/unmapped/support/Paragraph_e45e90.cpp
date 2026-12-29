// Source exposure: mixed (the pinned image listing; community headers through the included header).
// Code origin: follows unmapped/support/FreeFunction_e45c90.cpp, whose copy of a text this function contains; written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe45e90 Paragraph_e45e90::SetText
// CI hash: 0xe45e90 ?SetText@Paragraph_e45e90@@QEAAXPEAUTextAllocator_e45e90@@PEB_W_K@Z
// Adapted bodies: TextBuffer_e45e90::Assign, from Functione45c90 in unmapped/support/FreeFunction_e45c90.cpp (CC0-1.0)
#include "Paragraph_e45e90.h"

// Replaces the text and counts the change. With a given length the text ends before the last null within it.
void Paragraph_e45e90::SetText(TextAllocator_e45e90* a_allocator, const wchar_t* a_text, std::size_t a_length)
{
    if (a_length != kUnknownLength) {
        for (std::int64_t index = static_cast<std::int64_t>(a_length) - 1; index >= 0; --index) {
            if (a_text[index] == 0) {
                a_length = index;
                break;
            }
        }
    }
    text.Assign(a_allocator, a_text, a_length);
    ++changeCount;
}
