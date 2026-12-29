// Source exposure: mixed (community headers; the pinned image listing; the Fallout 4 sibling source of two bodies that stand in LocalizedText_1792af0_93eb0.h).
// Code origin: declarations written from the pinned image listing, moved here unchanged from BSUserContent.h, so that a header can use the string without the array classes.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file; Set and the constructor for a KnownText_93eb0 have theirs in LocalizedText_1792af0_93eb0.h, named there
// BSStringT_5f8e60, BSStringT_5f8e60::_data, BSStringT_5f8e60::_size, BSStringT_5f8e60::_capacity, BSStringT_5f8e60::EMPTY, BSStringT_5f8e60::c_str: STANDIN GUESS(low); after BSStringT of CharmedBaryon/CommonLibSSE-NG@b93280e (MIT)
// BSStringT_5f8e60::Set: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) GUESS(low); the name merged headers give the callee at 0x10d710, and the one in the sibling source
// BSStringT_5f8e60::BSStringT_5f8e60: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) GUESS(low) STANDIN; the one for a KnownText_93eb0 follows the Set of the sibling source; the others are of this project, as the comment at the class says
// a_text, a_other, a_length, unk0C: GUESS(low)
// KnownText_93eb0, Size: from LocalizedText_1792af0_93eb0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

template <std::size_t Size>
struct KnownText_93eb0;  // unmapped/support/LocalizedText_1792af0_93eb0.h

// The owning string. The merged declarations of BSStringT have no constructors and no assignment, which these
// functions use.
class BSStringT_5f8e60
{
public:
    static const char EMPTY[1];  // 0x1b58020

    BSStringT_5f8e60() : _data(nullptr), _size(0), _capacity(0) {}
    BSStringT_5f8e60(const char* a_text) : _data(nullptr), _size(0), _capacity(0) { Set(a_text); }
    template <std::size_t Size>
    explicit BSStringT_5f8e60(const KnownText_93eb0<Size>& a_text);  // defined in LocalizedText_1792af0_93eb0.h
    BSStringT_5f8e60(const BSStringT_5f8e60& a_other);  // declared only, so that a copy is not a plain pointer copy
    ~BSStringT_5f8e60();                                // callee at 0x10d6a0

    BSStringT_5f8e60& operator=(const BSStringT_5f8e60& a_other)
    {
        Set(a_other.c_str());
        return *this;
    }

    const char* c_str() const { return _data ? _data : EMPTY; }
    bool        Set(const char* a_text, std::uint32_t a_length = 0);  // callee at 0x10d710

    char*         _data;      // 00
    std::uint16_t _size;      // 08
    std::uint16_t _capacity;  // 0A
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(BSStringT_5f8e60) == 0x10, "BSStringT_5f8e60 size");
