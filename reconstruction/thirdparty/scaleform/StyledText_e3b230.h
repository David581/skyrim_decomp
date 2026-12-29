// Source exposure: mixed (community headers, CrashLogger PDB names, run-time type information and the Skyrim LE symbol map, through the included headers; sibling sources f3_decomp and f4_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: written from the pinned image listing; the class and the taking over of a format follow the merged StyledText_e3b120.h (reconstruction/unmapped/support).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// StyledText_e3b230, StyledText_e3b230::StyledText_e3b230, StyledText_e3b230::~StyledText_e3b230, unk10, unk18, unk20, unk28, paragraphFormat, textFormat, flags, heap: GUESS(low) STANDIN; the constructor of the class without an allocator of formats, declared again because the merged StyledText_e3b120.h has only the other constructor and a format of characters without its members
// FormatPointer_e3b230, FormatPointer_e3b230::FormatPointer_e3b230, FormatPointer_e3b230::Take, FormatPointer_e3b230::Release, FormatPointer_e3b230::format, a_format, operator new, a_size, a_heap: GUESS(low) STANDIN
// TextFormat, ParagraphFormat, GMemoryHeap, g_globalHeap3275ae0: from thirdparty/scaleform/GFxEditTextCharacter_d89370.h and GASFnCall_d0c840.h; GRefCountNTSImpl: from unmapped/support/GPtr_e50890.h; labelled there
// Adapted bodies: FormatPointer_e3b230::Take and FormatPointer_e3b230::Release follow FormatPointer_e3b120::Take and the two Release functions of the merged unmapped/support/StyledText_e3b120.h (CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004a0000_o2.cpp:42048 resembles operator new (operatornew in the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14207d3d0.cpp:26 resembles operator new (operatornew in the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include "../../unmapped/support/GPtr_e50890.h"
#include "GFxEditTextCharacter_d89370.h"

#include <cstddef>
#include <cstdint>

// Takes a block for a new object from the given heap.
// noexcept: a guess; the constructor below tests each new block for null before it builds an object in it.
inline void* operator new(std::size_t a_size, GMemoryHeap* a_heap) noexcept
{
    return a_heap->Alloc(a_size, 0);
}

// A pointer that holds one reference to a format.
template <class T>
class FormatPointer_e3b230
{
public:
    // Holds nothing yet.
    FormatPointer_e3b230() : format(nullptr) {}

    // Drops one reference to a format and frees the format after the last one.
    static void Release(T* a_format)
    {
        if (--a_format->references == 0) {
            a_format->~T();
            g_globalHeap3275ae0->Free(a_format);
        }
    }

    // Gives the old format back and takes over the reference that the new one starts with.
    void Take(T* a_format)
    {
        if (format) {
            Release(format);
        }
        format = a_format;
    }

    T* format;  // 00
};

// A text with formats.
class StyledText_e3b230 : public GRefCountNTSImpl
{
public:
    StyledText_e3b230();  // compared: 0xe3b230
    ~StyledText_e3b230() override;

    std::uint64_t                         unk10;            // 10
    std::uint64_t                         unk18;            // 18
    std::uint64_t                         unk20;            // 20
    std::uint64_t                         unk28;            // 28
    FormatPointer_e3b230<ParagraphFormat> paragraphFormat;  // 30
    FormatPointer_e3b230<TextFormat>      textFormat;       // 38
    std::uint8_t                          flags;            // 40
};
static_assert(offsetof(StyledText_e3b230, unk10) == 0x10, "unk10 offset");
static_assert(offsetof(StyledText_e3b230, paragraphFormat) == 0x30, "paragraphFormat offset");
static_assert(offsetof(StyledText_e3b230, textFormat) == 0x38, "textFormat offset");
static_assert(offsetof(StyledText_e3b230, flags) == 0x40, "flags offset");
