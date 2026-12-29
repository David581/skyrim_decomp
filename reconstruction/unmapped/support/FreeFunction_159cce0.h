// Source exposure: mixed (the pinned image listing; through the included headers bscore/BSStringT_630bb0.h, bscore/BSTArray_3c39c0.h and bscore/MemoryManager.h, community declarations, CrashLogger PDB names, FO4 PDB names, sibling game-code names and bodies, 2013 map names and the public siblings named there).
// Code origin: written from the pinned image listing, except the bodies listed under Adapted bodies; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the constructor and the destructor of Text159cce0, after Texta6f1c0 of the merged unmapped/support/ContentStorea6cb10_a6f1c0.h; TextList159cce0::Add, after the BSTArray::Add for a temporary of the merged skyrim/ai/SweptShape_56b580.h, which bscore/BSTArray_90d080.h instantiates
// Text159cce0: GUESS(low) STANDIN; the merged BSStringT with a constructor, a copy constructor and a destructor
// TextList159cce0: GUESS(low) STANDIN; the list that main has as BSTArray<BSString, BSScrapArrayAllocator>, to whose Add the merged bscore/BSTArray_90d080.h binds 0x90d080; declared here because the merged headers of that list bring a second BSStringT::Set beside the one of bscore/BSStringT_630bb0.h
// TextList159cce0::Add: SYMBOLS(fo4-pdb); as in skyrim/ai/SweptShape_56b580.h
// SplitText159cce0, FreeBlock159cce0, a_text, a_separators, a_parts, a_keepEmpty, a_other, a_item, a_block, index: GUESS(low)
// BSStringT, DynamicMemoryManagementPol, Set, pString: from bscore/BSStringT_630bb0.h, labelled there
// BSScrapArray, BSScrapArrayAllocator, BSTArrayAllocatorFunctor, AddUninitialized, QAllocSize, QBuffer, Clear: from bscore/BSTArray_3c39c0.h, labelled there
// MemoryManager, Instance, Deallocate: from bscore/MemoryManager.h, labelled there
#pragma once

#include <cstdint>
#include <new>
#include <utility>

#include "../../bscore/BSStringT_630bb0.h"
#include "../../bscore/BSTArray_3c39c0.h"
#include "../../bscore/MemoryManager.h"

// Gives a block back to the engine's heap.
// noexcept: the target's exception data has a terminate state covering this call
inline void FreeBlock159cce0(void* a_block) noexcept
{
    MemoryManager::Instance().Deallocate(a_block, false);
}

// The engine's string with constructors and a destructor, which the merged BSStringT does not declare.
class Text159cce0 : public BSStringT<char, -1, DynamicMemoryManagementPol>
{
public:
    // Starts with a copy of a text.
    explicit Text159cce0(const char* a_text) { Set(a_text); }

    // Starts with a copy of the other string's characters.
    Text159cce0(const Text159cce0& a_other) : BSStringT(a_other) {}

    // A text is made once and never changed here.
    Text159cce0& operator=(const Text159cce0&) = delete;

    // Gives the characters back; the string is empty afterwards.
    ~Text159cce0()
    {
        if (pString) {
            FreeBlock159cce0(pString);
            pString = nullptr;
        }
    }
};

// A scratch array of texts.
class TextList159cce0 : public BSScrapArray<Text159cce0>
{
public:
    // Appends a copy of a temporary text and returns its index; the string has no constructor that takes the characters over.
    // NOTE: original does not test the index, so running out of memory is not handled.
    std::uint32_t Add(Text159cce0&& a_item)  // own copy at 0x90d080
    {
        const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<BSScrapArrayAllocator>(this), QAllocSize(), sizeof(Text159cce0));
        new (QBuffer() + index) Text159cce0(std::move(a_item));
        return index;
    }
};

// Cuts a text at the separators and replaces what the list holds by the parts. a_separators holds one separator per character. With
// a_keepEmpty, two separators in a row have an empty part between them.
void SplitText159cce0(const char* a_text, const char* a_separators, TextList159cce0& a_parts, bool a_keepEmpty);  // compared: 0x159cce0
