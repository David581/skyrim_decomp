// Source exposure: mixed (the pinned image listing and its exception data; through the included headers: community headers, sibling game-code names and locations, 2013 map names, type information of the image, CrashLogger PDB names; sibling source f4_decomp, only named by the origin check).
// Code origin: original reconstruction from the pinned image listing; the string and the array come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CreationTexts15bcd20: GUESS(low) STANDIN; the same object as CreationInfo in skyrim/interface/CreationInfo.h, which shows the member at 0x140 as bytes
// TextValue15bcd20, TextList15bcd20, NamedText15bcd20, SetTexts, ReleaseTexts, Append, TextOf, a_text, index, item, unk00, unk000, unk08, unk18, texts, a_texts, a_freeStorage: GUESS(low) STANDIN
// BSString, Set, data: from bscore/BSString_60b4f0.h, labelled there
// BSTArray, BSTArrayHeapAllocator, ConstIterator, Functor, AddUninitialized, QAllocSize, pBuffer: from bscore/BSTArray_ce0a20.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140830000_3_o2.cpp:54 resembles TextOf (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: TextList15bcd20::Append, from BSTArray::AddUnchecked in bscore/BSTArray_ce0a20.h (this project)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../../bscore/BSString_60b4f0.h"
#include "../../bscore/BSTArray_ce0a20.h"

// The characters of a string; one without characters reads as the empty text. BSString::c_str does the same with a named empty text.
inline const char* TextOf(const BSString& a_text)
{
    // literal: OBSERVED; empty string
    return a_text.data ? a_text.data : "";
}

// A string made from a text. The exception data of the image has two destructors for the string of the compared function: 0x10d6a0 while
// the text is copied in and 0x10c540 from then on. So the string has a class of its own over the engine's string.
class TextValue15bcd20 : public BSString
{
public:
    explicit TextValue15bcd20(const char* a_text) { Set(a_text); }
};
static_assert(sizeof(TextValue15bcd20) == 0x10, "TextValue15bcd20 size");

// An engine array of strings, with the functions that empty it and add to it.
class TextList15bcd20 : public BSTArray<BSString, BSTArrayHeapAllocator>
{
public:
    // Destroys all strings, and gives the storage back when a_freeStorage is set.
    void ReleaseTexts(bool a_freeStorage);  // callee at 0x10db70

    // Appends a copy of a_text. Written again because BSString has no copy constructor of its own, which AddUnchecked needs.
    // NOTE: original does not handle running out of memory here.
    void Append(const BSString& a_text)
    {
        const std::uint32_t index = AddUninitialized(Functor(this), QAllocSize(), sizeof(BSString));
        BSString* const     item = new (static_cast<BSString*>(pBuffer) + index) BSString;
        item->Set(TextOf(a_text));
    }
};
static_assert(sizeof(TextList15bcd20) == 0x18, "TextList15bcd20 size");

// One entry of the list the texts come from; its destructor at 0x125ad10 frees a string at 0x08 and one at 0x18.
struct NamedText15bcd20
{
    std::uint64_t unk00;  // 00
    BSString      unk08;  // 08
    BSString      unk18;  // 18
};
static_assert(sizeof(NamedText15bcd20) == 0x28, "NamedText15bcd20 size");

// What is known about one piece of content the Creations menu shows; only the member used here.
class CreationTexts15bcd20
{
public:
    void SetTexts(const BSTArray<NamedText15bcd20, BSTArrayHeapAllocator>& a_texts);  // compared: 0x15bcd20

    std::uint8_t    unk000[0x140];  // 000
    TextList15bcd20 texts;          // 140
};
static_assert(offsetof(CreationTexts15bcd20, texts) == 0x140, "CreationTexts15bcd20::texts");
