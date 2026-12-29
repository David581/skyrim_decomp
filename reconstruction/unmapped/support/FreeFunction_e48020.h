// Source exposure: mixed (the pinned image listing; community declarations through thirdparty/scaleform/TextFormatd403b0_d403b0.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TextFormat_e48020, Merge_dffb60, Paragraph_e48020, GetFormat_e42450, FormatAllocator_e48020, MakeFormat_dfe290, Composition_e48020, Line_e48020, Owner_e48020, CharInfo_e48020, CharIterator_e48020, Function_e48020, TakeFormat_e48020, MergeFormat_e48020, kPassword, unk<offset>: GUESS(low) STANDIN
// Iter_e3b880, FormatPtr_e3b880, Format_e3b880, Functione3b880, WideBuffer_e40870, Functione40870, TextFormatd403b0: from the included merged headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../thirdparty/scaleform/TextFormatd403b0_d403b0.h"
#include "FreeFunction_e3b880.h"
#include "FreeFunction_e40870.h"

// How characters look.
struct TextFormat_e48020 : TextFormatd403b0
{
    TextFormat_e48020 Merge_dffb60(const TextFormat_e48020& a_changes) const;  // callee at 0xdffb60
};

// The text of one paragraph.
struct Paragraph_e48020
{
    const TextFormat_e48020* GetFormat_e42450(std::uint64_t a_index) const;  // callee at 0xe42450

    WideBuffer_e40870 text;  // 00
};

// Makes and keeps the formats of a text; partial view.
struct FormatAllocator_e48020
{
    Format_e3b880* MakeFormat_dfe290(const TextFormat_e48020& a_source);  // callee at 0xdfe290
};

// Text that is being composed and is shown inside the document before it is part of it.
struct Composition_e48020
{
    std::uint8_t            unk00[0x20];  // 00
    FormatAllocator_e48020* allocator;    // 20
    Paragraph_e48020        paragraph;    // 28
    std::uint8_t            unk38[0x28];  // 38
    std::uint64_t           position;     // 60
};
static_assert(offsetof(Composition_e48020, paragraph) == 0x28, "Composition_e48020::paragraph offset");
static_assert(offsetof(Composition_e48020, position) == 0x60, "Composition_e48020::position offset");

struct Line_e48020
{
    std::uint8_t  unk00[0x38];  // 00
    std::uint64_t start;        // 38
};

struct Owner_e48020
{
    std::uint8_t unk00[0x1C6];  // 000
    std::uint8_t flags;         // 1C6
};
static_assert(offsetof(Owner_e48020, flags) == 0x1C6, "Owner_e48020::flags offset");

// One character as it is shown.
struct CharInfo_e48020
{
    FormatPtr_e3b880 format;     // 00
    std::uint64_t    index;      // 08
    std::uint16_t    character;  // 10
};

// Walks the characters of a paragraph the way they are shown.
struct CharIterator_e48020
{
    static constexpr std::uint8_t kPassword = 0x10;

    CharInfo_e48020& Function_e48020();  // compared: 0xe48020

    std::uint8_t        unk00[0x28];          // 00
    Composition_e48020* composition;          // 28
    std::uint8_t        unk30[0x10];          // 30
    std::uint64_t       compositionPosition;  // 40
    const Owner_e48020* owner;                // 48
    const Line_e48020*  line;                 // 50
    std::uint8_t        unk58[0x18];          // 58
    Iter_e3b880         iterator;             // 70
    CharInfo_e48020     current;              // B0
};
static_assert(offsetof(CharIterator_e48020, iterator) == 0x70, "CharIterator_e48020::iterator offset");
static_assert(offsetof(CharIterator_e48020, current) == 0xB0, "CharIterator_e48020::current offset");

// Takes over the reference of a new format.
inline void TakeFormat_e48020(FormatPtr_e3b880& a_to, Format_e3b880* a_format);

// Replaces a_to with the format that a_base becomes with a_changes, as a_allocator keeps it.
inline void MergeFormat_e48020(FormatPtr_e3b880& a_to, FormatAllocator_e48020* a_allocator, const TextFormat_e48020* a_base, const TextFormat_e48020& a_changes);
