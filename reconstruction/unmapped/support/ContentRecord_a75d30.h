// Source exposure: mixed (the pinned image listing; the executable's run-time type information; through the included headers: community headers and sibling game-code names, labelled there; the public Fallout 4 sibling decompilation, cited for a resemblance only).
// Code origin: written from the pinned image listing, except the two string comparisons, which follow the merged bscore/BSTArray_12b8aa0.h; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ContentRecord_a75d30, ContentVersion_a75d30: GUESS(low) STANDIN; the record has the layout of the merged Record_a75bc0 in unmapped/support/FreeFunction_a75bc0.h, declared again because that one has no destructors and leaves the number and the text at 78 apart
// BSPlatform::BSContentId: EXE_RTTI STANDIN; from the type of a std::function in the image. guess: that this record holds that class. Declared again because the merged unmapped/support/BSContentId.h has no assignment and a string class that cannot be compared. Its copy constructor is the one the compiler makes, where that header declares one as the function at 0x584b00
// GetId, GetVersion, SetId, IsSame, IsDifferent, Matches, id, version, number, text, mine: GUESS(low)
// unk00, unk04, unk08, unk10, unk18, unk20, unk30, unk70, unk90, unk98, unkA8, unkA9, unkAA, unkAB, unkAC: GUESS(low)
// operator==, a_string, a_text, a_left, a_right, a_other, a_id: GUESS(low)
// BSString, BSTArray_1c6510: from bscore/BSString_10d710.h and unmapped/support/BSTArray_1c6510.h, labelled there
// Adapted bodies: the two operator== of BSString, from the merged bscore/BSTArray_12b8aa0.h (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_4_o2.cpp:968 resembles operator== (named by the merged bscore/BSTArray_12b8aa0.h; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/BSString_10d710.h"
#include "unmapped/support/BSTArray_1c6510.h"

// Tells whether a string has a text, without regard to case; no text (null) only equals a string without a buffer.
// The compared functions have the case for null too, though the comparison of two strings below never gets there.
inline bool operator==(const BSString& a_string, const char* a_text)
{
    const char* const mine = a_string.c_str();
    if (a_text) {
        if (_stricmp(mine, a_text) != 0) {
            return false;
        }
    } else if (a_string._data) {
        return false;
    }
    return true;
}

// Compares two strings without regard to case.
inline bool operator==(const BSString& a_left, const BSString& a_right)
{
    return a_left == a_right.c_str();
}

namespace BSPlatform
{
    // Names one piece of content with two numbers and two texts.
    class BSContentId
    {
    public:
        ~BSContentId();                                      // callee at 0x125ad10
        BSContentId& operator=(const BSContentId& a_other);  // callee at 0x58ef50

        // Compares the first text and the first number only.
        bool Matches(const BSContentId& a_other) const { return unk08 == a_other.unk08 && unk00 == a_other.unk00; }

        std::uint32_t unk00;  // 00
        std::uint32_t unk04;  // 04
        BSString      unk08;  // 08
        BSString      unk18;  // 18
    };
    static_assert(offsetof(BSContentId, unk18) == 0x18, "BSContentId::unk18 offset");
    static_assert(sizeof(BSContentId) == 0x28, "BSContentId size");
}

// A number and a text. guess: the version of the content
struct ContentVersion_a75d30
{
    ContentVersion_a75d30(const ContentVersion_a75d30& a_other);  // callee at 0xce7ac0
    ~ContentVersion_a75d30();                                     // callee at 0xce7b10

    // Compares the numbers only.
    bool operator==(const ContentVersion_a75d30& a_other) const;  // callee at 0xce8290

    std::uint32_t number;  // 00
    BSString      text;    // 08
};
static_assert(offsetof(ContentVersion_a75d30, text) == 0x08, "ContentVersion_a75d30::text offset");
static_assert(sizeof(ContentVersion_a75d30) == 0x18, "ContentVersion_a75d30 size");

// What is known about one piece of content.
struct ContentRecord_a75d30
{
    // Gives a copy of the identifier.
    BSPlatform::BSContentId GetId() const { return id; }
    // Gives a copy of the version.
    ContentVersion_a75d30 GetVersion() const { return version; }
    // Replaces the identifier.
    void SetId(BSPlatform::BSContentId a_id) { id = a_id; }

    // Whether both records stand for the same version of the same content.
    bool IsSame(const ContentRecord_a75d30& a_other) const;  // compared: 0xa75d30
    // The opposite of IsSame.
    bool IsDifferent(const ContentRecord_a75d30& a_other) const;  // compared: 0xa75e80

    BSString                unk00;    // 00
    BSString                unk10;    // 10
    BSString                unk20;    // 20
    BSTArray_1c6510         unk30;    // 30
    BSPlatform::BSContentId id;       // 48
    std::uint64_t           unk70;    // 70
    ContentVersion_a75d30   version;  // 78
    std::uint32_t           unk90;    // 90
    BSString                unk98;    // 98
    bool                    unkA8;    // A8
    bool                    unkA9;    // A9
    bool                    unkAA;    // AA
    bool                    unkAB;    // AB
    bool                    unkAC;    // AC
};
static_assert(offsetof(ContentRecord_a75d30, unk30) == 0x30, "ContentRecord_a75d30::unk30 offset");
static_assert(offsetof(ContentRecord_a75d30, id) == 0x48, "ContentRecord_a75d30::id offset");
static_assert(offsetof(ContentRecord_a75d30, unk70) == 0x70, "ContentRecord_a75d30::unk70 offset");
static_assert(offsetof(ContentRecord_a75d30, version) == 0x78, "ContentRecord_a75d30::version offset");
static_assert(offsetof(ContentRecord_a75d30, unk98) == 0x98, "ContentRecord_a75d30::unk98 offset");
static_assert(sizeof(ContentRecord_a75d30) == 0xB0, "ContentRecord_a75d30 size");
