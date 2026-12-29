// Source exposure: mixed (community headers; CrashLogger PDB names; the public Fallout 4 sibling decompilation f4_decomp, through the included headers; the pinned image listing).
// Code origin: written from the pinned image listing; the step to a paragraph is adapted from the merged unmapped/support/FreeFunction_e3baa0, which moves such an iterator on, as named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// StyledTextIterator_e3ab30, StyledTextIterator_e3ab30::StyledTextIterator_e3ab30, IsFinished: GUESS(low) STANDIN; the object that the merged unmapped/support/FreeFunction_e3baa0.h calls OuterIter_e3baa0, declared again because that view has no constructor, a number in place of the pointer to the text, and ends before the last part
// StyledText_e3ab30, StyledText_e3ab30::~StyledText_e3ab30: GUESS(low) STANDIN; declared again because the merged unmapped/support/StyledText_e3b120.h, which the name follows, has plain numbers in place of the list of paragraphs
// ParagraphIterator_e3ab30, ParagraphIterator_e3ab30::ParagraphIterator_e3ab30: GUESS(low) STANDIN; declared again because the merged InnerIter_e3baa0 has no constructor for an empty iterator and its pointer to a format adds no reference when it is copied; the merged thirdparty/scaleform/CharactersIterator_e3aee0.h has typed views of the same iterator, but on a paragraph class of its own
// CharacterInfo_e3ab30, CharacterInfo_e3ab30::CharacterInfo_e3ab30, Unknown60_e3ab30, Unknown60_e3ab30::Unknown60_e3ab30: GUESS(low) STANDIN; CharacterInfo_e3ab30 is declared again because the merged CharacterInfoe3aee0 has a number in place of the pointer to the format
// format, position, character, info, formats, cursor, paragraph, index, kNoRun, paragraphs, current, text, start, unk00, unk08, unk10, unk18, unk60, a_paragraph, a_text, first: GUESS(low)
// Entry_e3baa0, EntryList_e3baa0, Cursor_e3baa0: from unmapped/support/FreeFunction_e3baa0.h; TextFormat_e3b590, GPtr, GRefCountNTSImpl: from unmapped/support/Paragraph_e3b590_e3b390.h and thirdparty/scaleform/GRefCountImplCore.h; labelled there
// Adapted bodies: ParagraphIterator_e3ab30::ParagraphIterator_e3ab30 with a paragraph from InnerIter_e3baa0, and the test and the step in the constructor of StyledTextIterator_e3ab30 from Functione3baa0, both of unmapped/support/FreeFunction_e3baa0 (CC0-1.0)
#pragma once

#include "unmapped/support/FreeFunction_e3baa0.h"
#include "unmapped/support/Paragraph_e3b590_e3b390.h"

#include <cstddef>
#include <cstdint>

// A text with formats. Partial view: the count of the owners and the list of paragraphs.
class StyledText_e3ab30 : public GRefCountNTSImpl
{
public:
    ~StyledText_e3ab30() override;

    std::uint64_t    unk10;       // 10
    EntryList_e3baa0 paragraphs;  // 18
};
static_assert(offsetof(StyledText_e3ab30, paragraphs) == 0x18, "StyledText_e3ab30::paragraphs offset");

// One character of a paragraph with its format, as the iterator hands it out.
struct CharacterInfo_e3ab30
{
    // Starts empty.
    CharacterInfo_e3ab30() :
        position(0),
        character(0)
    {}

    GPtr<TextFormat_e3b590> format;     // 00
    std::uint64_t           position;   // 08
    wchar_t                 character;  // 10
};
static_assert(sizeof(CharacterInfo_e3ab30) == 0x18, "CharacterInfo_e3ab30 size");

// Walks the characters of one paragraph together with their formats.
struct ParagraphIterator_e3ab30
{
    // The place in the list of formats of an iterator that has no paragraph.
    static constexpr std::uint64_t kNoRun = 0xFFFFFFFFFFFFFFFF;

    // Has no paragraph yet.
    ParagraphIterator_e3ab30() :
        formats(nullptr),
        cursor{ nullptr, kNoRun },
        paragraph(nullptr),
        index(0)
    {}

    // Starts at the first character of the paragraph.
    explicit ParagraphIterator_e3ab30(Entry_e3baa0* a_paragraph) :
        formats(a_paragraph->data20),
        cursor{ a_paragraph->data20, 0 },
        paragraph(a_paragraph),
        index(0)
    {}

    CharacterInfo_e3ab30 info;       // 00
    void*                formats;    // 18
    Cursor_e3baa0        cursor;     // 20
    Entry_e3baa0*        paragraph;  // 30
    std::uint64_t        index;      // 38
};
static_assert(offsetof(ParagraphIterator_e3ab30, cursor) == 0x20, "ParagraphIterator_e3ab30::cursor offset");
static_assert(sizeof(ParagraphIterator_e3ab30) == 0x40, "ParagraphIterator_e3ab30 size");

// The last part of the iterator; what it is for is not known.
struct Unknown60_e3ab30
{
    // Starts at zero, apart from unk08, which is left alone.
    Unknown60_e3ab30() :
        unk00(0),
        unk10(0),
        unk18(0)
    {}

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint16_t unk18;  // 18
};
static_assert(sizeof(Unknown60_e3ab30) == 0x20, "Unknown60_e3ab30 size");

// Walks the characters of a text, one paragraph after the other.
class StyledTextIterator_e3ab30
{
public:
    // Starts at the first character of the text.
    explicit StyledTextIterator_e3ab30(StyledText_e3ab30* a_text);  // compared: 0xe3ab30

    // Tells whether the iterator stands on no paragraph of its list.
    bool IsFinished() const
    {
        return !paragraphs || index < 0 || index >= static_cast<std::int32_t>(paragraphs->count);
    }

    EntryList_e3baa0*        paragraphs;  // 00
    std::int64_t             index;       // 08
    ParagraphIterator_e3ab30 current;     // 10
    GPtr<StyledText_e3ab30>  text;        // 50
    std::uint64_t            start;       // 58, copied from the paragraph; a guess: where it begins in the text
    Unknown60_e3ab30         unk60;       // 60
};
static_assert(offsetof(StyledTextIterator_e3ab30, current) == 0x10, "StyledTextIterator_e3ab30::current offset");
static_assert(offsetof(StyledTextIterator_e3ab30, text) == 0x50, "StyledTextIterator_e3ab30::text offset");
static_assert(offsetof(StyledTextIterator_e3ab30, unk60) == 0x60, "StyledTextIterator_e3ab30::unk60 offset");
