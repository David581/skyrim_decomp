// Source exposure: mixed (the pinned image listing; community headers through the included header).
// Code origin: follows unmapped/support/FreeFunction_e45c90.cpp, whose copy of a text this function contains; written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Paragraph_e45e90, TextBuffer_e45e90, TextAllocator_e45e90: GUESS(low) STANDIN; presumably the paragraph that unmapped/support/Paragraph_e3b590.h builds, declared again because that header keeps the members private and has no heap in the allocator
// Paragraph_e45e90::SetText, TextBuffer_e45e90::Assign, kUnknownLength, heap, data, size, capacity, text, changeCount, a_allocator, a_text, a_length, byteCount, index: GUESS(low)
// unk00, unk18, unk20, unk38, unk40: GUESS(low)
// GMemoryHeap, g_globalHeap: from thirdparty/scaleform/GRefCountImplCore.h, labelled there
// Adapted bodies: TextBuffer_e45e90::Assign, from Functione45c90 in unmapped/support/FreeFunction_e45c90.cpp (CC0-1.0)
#pragma once

#include "../../thirdparty/scaleform/GRefCountImplCore.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

// What makes the parts of a text document; only its heap is used here.
struct TextAllocator_e45e90
{
    std::uint64_t unk00[6];  // 00
    GMemoryHeap*  heap;      // 30
};
static_assert(offsetof(TextAllocator_e45e90, heap) == 0x30, "TextAllocator_e45e90::heap offset");

// Stands for a length that still has to be counted.
constexpr std::size_t kUnknownLength = ~static_cast<std::size_t>(0);

// The characters of a paragraph.
struct TextBuffer_e45e90
{
    // Replaces the text. The first block comes from the allocator's heap; a block that is too small grows.
    void Assign(TextAllocator_e45e90* a_allocator, const wchar_t* a_text, std::size_t a_length)
    {
        if (a_length == kUnknownLength) {
            a_length = 0;
            while (a_text[a_length]) {
                ++a_length;
            }
        }

        const std::size_t byteCount = a_length * sizeof(wchar_t);
        if (capacity < a_length) {
            if (!data) {
                data = static_cast<wchar_t*>(a_allocator->heap->Alloc(byteCount, nullptr));
            } else {
                data = static_cast<wchar_t*>(g_globalHeap->Realloc(data, byteCount));
            }
            capacity = a_length;
        }
        if (a_length > 0) {
            std::memcpy(data, a_text, byteCount);
        }
        size = a_length;
    }

    wchar_t*    data;      // 00
    std::size_t size;      // 08
    std::size_t capacity;  // 10
};
static_assert(sizeof(TextBuffer_e45e90) == 0x18, "TextBuffer_e45e90 size");

// One paragraph of a text document.
class Paragraph_e45e90
{
public:
    void SetText(TextAllocator_e45e90* a_allocator, const wchar_t* a_text, std::size_t a_length);  // compared: 0xe45e90

    TextBuffer_e45e90 text;         // 00
    void*             unk18;        // 18
    std::uint64_t     unk20[3];     // 20
    std::uint64_t     unk38;        // 38
    std::uint32_t     unk40;        // 40
    std::uint16_t     changeCount;  // 44
};
static_assert(offsetof(Paragraph_e45e90, changeCount) == 0x44, "Paragraph_e45e90::changeCount offset");
