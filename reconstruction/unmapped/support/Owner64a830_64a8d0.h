// Source exposure: mixed (the pinned image listing and its run-time type information; community headers; sibling sources; the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; class and member names follow the merged unmapped/support/Owner64a830_64a830.h and bscore/BSUserContent_584ba0.h.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:30144 resembles BSString::BSString (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142560000_e_o2.cpp:175 resembles BSString::operator= (found by the origin check after the unit was written; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner64a830, Owner64a830::Build64a8d0, Item64a830, ContentStates3223e00, Function611680, NumberedText, TextPairKey, g_contentStates3223e00, a_index, a_count, a_content, a_other, a_key, a_rhs, number, text, first, second, key, unk names: GUESS(low) STANDIN
// BSPlatform::BSUserContent: EXE_RTTI STANDIN; as in the merged bscore/BSUserContent_584ba0.h
// BSStringT, BSStringT::_data, BSStringT::_size, BSStringT::_capacity, BSStringT::c_str: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; BSString is the library's short name of this template for ordinary text, here a plain class as in the merged bscore/BSString_10d710.h
// Set: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the name only, as in the same merged header
// a_text, a_length: GUESS(low)
// BSTArrayHeapAllocator, BSTArrayBase: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../../bscore/BSTArray_ce0a20.h"

// The engine's string. The merged bscore/BSString_10d710.h has no constructor from plain text.
class BSString
{
public:
    explicit BSString(const char* a_text) : _data(nullptr), _size(0), _capacity(0) { Set(a_text); }
    ~BSString();  // callee at 0x10d6a0

    BSString& operator=(const BSString& a_other)
    {
        Set(a_other.c_str());
        return *this;
    }

    // Gives the text, or an empty one.
    const char* c_str() const
    {
        // literal: OBSERVED; empty string
        return _data ? _data : "";
    }

    // Keeps a copy of a_text; a length of 0 stands for the whole text.
    bool Set(const char* a_text, std::uint32_t a_length = 0);  // callee at 0x10d710

    char*         _data;      // 00
    std::uint16_t _size;      // 08
    std::uint16_t _capacity;  // 0A
};
static_assert(sizeof(BSString) == 0x10, "BSString size");

namespace BSPlatform
{
    // A number and a text.
    struct NumberedText
    {
        NumberedText(const NumberedText& a_other);  // callee at 0xce7ac0
        ~NumberedText();                            // callee at 0xce7b10

        NumberedText& operator=(const NumberedText& a_other)
        {
            number = a_other.number;
            text = a_other.text;
            return *this;
        }
        bool operator!=(const NumberedText& a_rhs) const;  // callee at 0xce8260

        std::uint32_t number;  // 00
        BSString      text;    // 08
    };
    static_assert(sizeof(NumberedText) == 0x18, "NumberedText size");

    // Two numbers and two texts that name a piece of content.
    struct TextPairKey
    {
        TextPairKey(const TextPairKey& a_other);  // callee at 0x584b00
        ~TextPairKey();                           // callee at 0x125ad10

        std::uint32_t unk00;   // 00
        std::uint32_t unk04;   // 04
        BSString      first;   // 08
        BSString      second;  // 18
    };
    static_assert(sizeof(TextPairKey) == 0x28, "TextPairKey size");

    // One piece of user content, such as a mod; only the members used here have types.
    class BSUserContent
    {
    public:
        BSUserContent(const BSUserContent& a_other);  // callee at 0x584ba0
        virtual ~BSUserContent();                     // callee at 0x125d0f0

        BSString      unk08;          // 008
        std::uint64_t unk18[14];      // 018
        BSString      unk88;          // 088
        NumberedText  unk98;          // 098
        std::uint64_t unkB0[4];       // 0B0
        TextPairKey   unkD0;          // 0D0
        std::uint8_t  unkF8[0x1A];    // 0F8
        bool          unk112;         // 112
        std::uint8_t  unk113[0x195];  // 113
    };
    static_assert(offsetof(BSUserContent, unk88) == 0x88, "BSUserContent::unk88 offset");
    static_assert(offsetof(BSUserContent, unkD0) == 0xD0, "BSUserContent::unkD0 offset");
    static_assert(offsetof(BSUserContent, unk112) == 0x112, "BSUserContent::unk112 offset");
    static_assert(sizeof(BSUserContent) == 0x2A8, "BSUserContent size");
}

// Knows the present state of each piece of content.
class ContentStates3223e00
{
public:
    BSPlatform::NumberedText Function611680(BSPlatform::TextPairKey a_key);  // callee at 0x611680
};
extern ContentStates3223e00* g_contentStates3223e00;  // rva: 0x3223e00

// What the array keeps of a piece of content.
struct Item64a830
{
    explicit Item64a830(const BSPlatform::BSUserContent& a_content);

    BSString                 unk00;  // 00
    BSString                 unk10;  // 10
    BSPlatform::TextPairKey  key;    // 20
    BSPlatform::NumberedText unk48;  // 48
    std::int64_t             unk60;  // 60
    BSString                 unk68;  // 68
    bool                     unk78;  // 78
    bool                     unk79;  // 79
};
static_assert(sizeof(Item64a830) == 0x80, "Item64a830 size");

class Owner64a830 : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // Builds a_count items from the content, starting at a_index.
    void Build64a8d0(std::uint32_t a_index, std::uint32_t a_count, BSPlatform::BSUserContent a_content);  // compared: 0x64a8d0
};
