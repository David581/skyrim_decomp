// Source exposure: mixed (the pinned image listing; through skyrim/magic/ActiveEffect_5bcc20.h, names of the 2013 linker map, community declarations and a sibling scope class; through MemoryManager.h, community headers and sibling symbol-file names; merged headers of this project and a similar sibling body named below).
// Code origin: written from the pinned image listing, except the bodies listed under Adapted bodies; three of the merged headers named there, BSStringT_10d710.h, BSStringT_3bacf0.h and BSString_10d710.h, stand under the licence line below, so the bodies taken from them keep it here; the fourth source, Owner1497e0_1497e0.h with its .cpp, stands under CC0-1.0
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSString::Set, ClampLength5bdd80 and AllocateBlock5bdd80, after the merged BSStringT_10d710.h, with its two bounded copies as calls; BSString::operator+= and BSString::GetLength, after the merged unmapped/support/Owner1497e0_1497e0.h and Owner1497e0_1497e0.cpp; BSString::EndAt, after the merged unmapped/support/BSStringT_3bacf0.h; BSString::c_str, after the merged BSString_10d710.h
// BSString, Assign, EndBlockAt, CopyText, End, Set, SetAt, EndAt, GetLength, c_str, TextOr, GetBuffer, a_other, text, length, capacity, a_text, a_maxLength, a_length, a_index, a_char: from skyrim/magic/ActiveEffect_5bcc20.h, labelled there
// MemoryManager, Instance, Allocate, BufferRelease_5865d0, Function10c1d0, Function10c240: from MemoryManager.h, unmapped/support/FreeFunction_5865d0.h, unmapped/support/FreeFunction_10c1d0.h and unmapped/support/FreeFunction_10c240.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c30000_8_f4.cpp:57 resembles BSString::c_str (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Smaller5bdd80, ClampLength5bdd80, AllocateBlock5bdd80, a_first, a_second, a_size, a_block, count, limit, size, old, release, total: GUESS(low)
#pragma once

#include <cstdint>
#include <string.h>

#include "../skyrim/magic/ActiveEffect_5bcc20.h"
#include "../unmapped/support/FreeFunction_10c1d0.h"
#include "../unmapped/support/FreeFunction_10c240.h"
#include "../unmapped/support/FreeFunction_5865d0.h"
#include "MemoryManager.h"

// The smaller of two values.
template <class T>
inline const T& Smaller5bdd80(const T& a_first, const T& a_second)
{
    return a_first < a_second ? a_first : a_second;
}

// A length as the string stores it: at most 0xFFFF.
inline std::uint16_t ClampLength5bdd80(std::uint32_t a_length)
{
    return a_length <= 0xFFFF ? static_cast<std::uint16_t>(a_length) : 0xFFFF;
}

// Makes a block on the engine's heap. Returns the size it got, zero when there is no memory.
template <class T>
inline std::uint32_t AllocateBlock5bdd80(std::uint32_t a_size, T*& a_block)
{
    a_block = static_cast<T*>(MemoryManager::Instance().Allocate(a_size, 0, false));
    return a_block ? a_size : 0;
}

// The text, or a_other for a string without a block.
template <class T>
inline T* BSString::TextOr(T* a_other) const
{
    return text ? text : a_other;
}

// The text for reading, an empty one for a string without a block.
inline const char* BSString::c_str() const
{
    // literal: OBSERVED; empty string
    return TextOr<const char>("");
}

// The block for writing, null for a string without one.
inline char* BSString::GetBuffer()
{
    return TextOr<char>(nullptr);
}

// Gives the number of characters; the stored 0xFFFF means that the text has to be counted.
inline std::uint32_t BSString::GetLength() const
{
    if (length == 0xFFFF) {
        return static_cast<std::uint32_t>(strlen(text));
    }
    return length;
}

// Ends the text after a_length characters and notes the length; a longer one than fits in length is noted as 0xFFFF.
inline void BSString::EndAt(std::uint32_t a_length)
{
    GetBuffer()[a_length] = 0;
    length = ClampLength5bdd80(a_length);
}

// Ends the text after a_length characters and notes the length, for a caller that has made sure of the block. EndAt is for the others: it
// asks GetBuffer, which looks first whether there is a block.
inline void BSString::EndBlockAt(std::uint32_t a_length)
{
    text[a_length] = 0;
    length = ClampLength5bdd80(a_length);
}

// Changes one character; a zero ends the text there. A place behind the text is left alone.
inline void BSString::SetAt(std::uint32_t a_index, char a_char)
{
    if (text && a_index < GetLength()) {
        GetBuffer()[a_index] = a_char;
        if (!a_char) {
            length = ClampLength5bdd80(a_index);
        }
    }
}

// The common part of Set and Assign. End is the member that ends the text in the block and notes its length: EndAt for Set, EndBlockAt for
// Assign. What the game calls its two setters is not known.
// Copies a text into the string's own block, which is replaced when it is too small. A null text is treated as an empty one; a_maxLength
// limits the number of characters when it is not zero.
// Returns whether count, the number of characters to copy, is not zero.
// BUG: original does not handle a failed allocation: the old block is not given back, and count wraps around, so that the result is true.
// BUG: original does not handle an a_maxLength of 0xFFFFFFFF: size wraps around to zero, and count to 0xFFFFFFFF.
template <void (BSString::*End)(std::uint32_t)>
inline bool BSString::CopyText(const char* a_text, std::uint32_t a_maxLength)
{
    std::uint32_t       count = a_text ? static_cast<std::uint32_t>(strlen(a_text)) : 0;
    const std::uint32_t limit = a_maxLength ? a_maxLength : count;
    std::uint32_t       size = limit + 1;
    char* const         old = text;
    if (size > capacity) {
        capacity = ClampLength5bdd80(AllocateBlock5bdd80(size, text));
        size = Smaller5bdd80<std::uint32_t>(capacity, size);
    }
    if (size <= count) {
        count = size - 1;
    }
    if (text) {
        if (a_text) {
            if (capacity >= 1) {  // false when the noted size is zero, although there is a block
                // Function10c1d0 is used only when the text starts before the block and the copied part ends at the block's start or later.
                // BUG: original; a text that starts inside the block can overlap the copy too, and goes to Function10c240.
                if (text > a_text && text <= a_text + count) {
                    Function10c1d0(text, capacity, a_text, count);
                } else if (text != a_text) {
                    Function10c240(text, capacity, a_text, count);
                }
                (this->*End)(count);
            } else {
                length = 0;
            }
        } else if (size) {  // zero only when a_maxLength is 0xFFFFFFFF and the sum above wrapped around
            (this->*End)(0);
        } else {
            text = nullptr;
            length = 0;
            capacity = 0;
        }
        if (old != text && old) {
            // NOTE: original gives the old block back through a scope object, as the merged string of 0x5865d0 does.
            const BufferRelease_5865d0 release(old);
        }
    }
    return count != 0;
}

// Copies a text as CopyText does and ends it with EndAt.
inline bool BSString::Set(const char* a_text, std::uint32_t a_maxLength)
{
    return CopyText<&BSString::EndAt>(a_text, a_maxLength);
}

// Copies a text as CopyText does and ends it with EndBlockAt.
inline bool BSString::Assign(const char* a_text, std::uint32_t a_maxLength)
{
    return CopyText<&BSString::EndBlockAt>(a_text, a_maxLength);
}

// Appends a text; the block grows when the result does not fit in it. A null text changes nothing.
// BUG: original does not handle a string that has to grow when it is appended to itself: Set gives the old block back, and a_text still
// points into it.
inline BSString& BSString::operator+=(const char* a_text)
{
    if (a_text) {
        std::uint32_t count = static_cast<std::uint32_t>(strlen(a_text));
        std::uint32_t total = GetLength() + count;
        if (total >= capacity) {
            Set(text, total);
            total = Smaller5bdd80<std::uint32_t>(total, capacity - 1);
            count = total - GetLength();
        }
        if (text) {
            if (text + GetLength() > a_text && text + GetLength() <= a_text + count) {
                Function10c1d0(text + GetLength(), capacity - GetLength(), a_text, count);
            } else if (text != a_text) {
                Function10c240(text + GetLength(), capacity - GetLength(), a_text, count);
            }
            EndAt(total);
        } else {
            Set(a_text);
        }
    }
    return *this;
}
