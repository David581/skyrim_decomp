// Source exposure: mixed (the pinned image listing; the image's run-time type information; the declarations of the merged unit unmapped/support/BSUserContent, which draw on community headers and the image's run-time type information; the included headers bscore/BSString_10d710.h and bscore/BSTArray_ce0a20.h, which draw on sibling game-code names and bodies, 2013 map names, CrashLogger PDB names and community headers, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: the classes and their members are those of the merged unit unmapped/support/BSUserContent, written with the string and the array of this folder; TextPairKey, TextPairEntry, UserContentTail, the two classes that are only named and the copy constructor are written from the pinned image listing; the element types of the arrays at 1B0, 1C8 and 228 are guesses from the way that listing copies the arrays; the copies of the arrays and strings that it runs are adapted bodies.
// BSPlatform::BSUserContent: EXE_RTTI; an object made by the function at 0x584ba0 has the virtual functions of this class (0x18f0928) and copies of the members of its argument, so the function is the copy constructor
// BSPlatform::NumberedText, BSPlatform::TextPair, BSPlatform::TextPairKey, BSPlatform::TextPairEntry, BSPlatform::UserContentTail, BSPlatform::ContentObject1B0, BSPlatform::ContentObject228, number, text, first, second, unk00, unk01, unk04, unk08, unk18, unk28, unk30, unk38, unk40, unk48, a_other: GUESS(low)
// unk58, unk68, unk78, unk88, unk98, unkB0, unkC0, unkC8, unkD0, unkF8, unk100, unk101, unk102, unk103, unk104, unk105, unk106, unk107, unk108, unk109, unk10A, unk10B, unk10C, unk10D, unk10E, unk10F, unk110, unk111, unk112, unk114, unk118, unk120, unk130, unk140, unk148, unk150, unk170, unk178, unk180, unk188, unk190, unk1A0, unk1B0, unk1C8, unk1E0, unk1F8, unk210, unk228, unk240, unk258: GUESS(low) STANDIN; members of BSUserContent: types and offsets come from its copy constructor, copy assignment and destructor, the meanings are unknown
// fileSize, rating, ratingCount, favorites, downloads: OBSERVED; the names the image gives these values in the script entry that skyrim/interface/FreeFunction_5b1cd0.cpp makes
// BSUserContent::GetKey, BSUserContent::GetFileSize, BSUserContent::Function125e450, BSUserContent::Function125dfb0, a_index: GUESS(low)
// BSUserContent::GetRating, BSUserContent::GetRatingCount, BSUserContent::GetFavorites, BSUserContent::GetUnkF8, BSUserContent::GetUnk101, BSUserContent::GetUnk104, BSUserContent::GetUnk105, BSUserContent::GetUnk106, BSUserContent::GetUnk107, BSUserContent::GetUnk108, BSUserContent::GetUnk10B, BSUserContent::GetUnk10C, BSUserContent::GetUnk10F, BSUserContent::GetUnk112, BSUserContent::GetUnk180, BSUserContent::GetUnk188: GUESS(low)
// BSString: from bscore/BSString_10d710.h, labelled there
// BSTArray, BSTArrayHeapAllocator: from bscore/BSTArray_ce0a20.h, labelled there
// BSTArray::Add, BSTArray::ConstructItems: SIBLING(fo4-private@1b765c70, author-permission); the bodies stand in BSTArray_ce0a20.h
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:427
#pragma once

#include "BSString_10d710.h"
#include "BSTArray_ce0a20.h"

#include <cstddef>
#include <cstdint>
#include <memory>

// User content for the units bscore/BSTArray_*.cpp that store it in an array. The merged unit unmapped/support/BSUserContent has the same
// classes, but its header brings another BSTArray.
namespace BSPlatform
{
    // A number and a text.
    struct NumberedText
    {
        NumberedText(const NumberedText& a_other);  // callee at 0xce7ac0, declared only

        std::uint32_t number;  // 00
        BSString text;         // 08
    };
    static_assert(sizeof(NumberedText) == 0x18, "NumberedText size");

    // Two numbers and two texts.
    struct TextPair
    {
        std::uint32_t unk00;  // 00
        std::uint32_t unk04;  // 04
        BSString first;       // 08
        BSString second;      // 18
    };
    static_assert(sizeof(TextPair) == 0x28, "TextPair size");

    // A pair with the functions that copy and free it. guess: one type with TextPair in the original, where some users call these two and the
    // array at 0x584950 has the same copy written in place.
    struct TextPairKey : TextPair
    {
        TextPairKey(const TextPairKey& a_other);  // callee at 0x584b00, declared only
        ~TextPairKey();                           // callee at 0x125ad10, declared only
    };
    static_assert(sizeof(TextPairKey) == 0x28, "TextPairKey size");

    // One entry of a collection of user content: a pair of texts, a value and a text. NOTE: the value may be a pointer.
    struct TextPairEntry
    {
        TextPairKey unk00;    // 00
        std::uint64_t unk28;  // 28
        BSString unk30;       // 30
    };
    static_assert(sizeof(TextPairEntry) == 0x40, "TextPairEntry size");

    // The last part of a piece of user content, which is copied as one member: two flags, two texts, a flag and four values.
    struct UserContentTail
    {
        bool unk00;           // 00
        bool unk01;           // 01
        BSString unk08;       // 08
        BSString unk18;       // 18
        bool unk28;           // 28
        std::uint64_t unk30;  // 30
        std::uint64_t unk38;  // 38
        std::uint64_t unk40;  // 40
        std::uint64_t unk48;  // 48
    };
    static_assert(sizeof(UserContentTail) == 0x50, "UserContentTail size");

    // What the two arrays of shared pointers in a piece of user content point to. Only the pointers are copied, so both are just named here.
    // That they are two classes and not one is a guess.
    class ContentObject1B0;
    class ContentObject228;

    // One piece of user content, such as a mod.
    class BSUserContent
    {
    public:
        BSUserContent(const BSUserContent& a_other);  // compared: 0x584ba0
        virtual ~BSUserContent();                     // declared only
        BSUserContent& operator=(const BSUserContent& a_other);  // callee at 0x125f640, declared only

        // A copy of the pair of texts that identifies the content.
        TextPairKey GetKey() const { return unkD0; }
        // The text of the release note with this index; an empty text when there is none.
        const char* Function125e450(std::uint32_t a_index) const;  // callee at 0x125e450, declared only
        // The picture with this index, or null.
        std::shared_ptr<ContentObject1B0> Function125dfb0(std::uint32_t a_index) const;  // callee at 0x125dfb0, declared only
        // The size of the download.
        std::uint64_t GetFileSize() const { return fileSize; }
        // Each of these returns the member it is named after.
        float GetRating() const { return rating; }
        std::int64_t GetRatingCount() const { return ratingCount; }
        std::int64_t GetFavorites() const { return favorites; }
        std::uint64_t GetUnkF8() const { return unkF8; }
        bool GetUnk101() const { return unk101; }
        bool GetUnk104() const { return unk104; }
        bool GetUnk105() const { return unk105; }
        bool GetUnk106() const { return unk106; }
        bool GetUnk107() const { return unk107; }
        bool GetUnk108() const { return unk108; }
        bool GetUnk10B() const { return unk10B; }
        bool GetUnk10C() const { return unk10C; }
        bool GetUnk10F() const { return unk10F; }
        bool GetUnk112() const { return unk112; }
        std::uint64_t GetUnk180() const { return unk180; }
        std::uint64_t GetUnk188() const { return unk188; }

        BSString unk08;                                                 // 008
        BSString unk18;                                                 // 018
        BSString unk28;                                                 // 028
        BSString unk38;                                                 // 038
        BSString unk48;                                                 // 048
        BSString unk58;                                                 // 058
        BSString unk68;                                                 // 068
        BSString unk78;                                                 // 078
        BSString unk88;                                                 // 088
        NumberedText unk98;                                             // 098
        BSString unkB0;                                                 // 0B0
        std::uint64_t unkC0;                                            // 0C0
        std::uint64_t unkC8;                                            // 0C8
        TextPairKey unkD0;                                              // 0D0
        std::uint64_t unkF8;                                            // 0F8
        bool unk100;                                                    // 100
        bool unk101;                                                    // 101
        bool unk102;                                                    // 102
        bool unk103;                                                    // 103
        bool unk104;                                                    // 104
        bool unk105;                                                    // 105
        bool unk106;                                                    // 106
        bool unk107;                                                    // 107
        bool unk108;                                                    // 108
        bool unk109;                                                    // 109
        bool unk10A;                                                    // 10A
        bool unk10B;                                                    // 10B
        bool unk10C;                                                    // 10C
        bool unk10D;                                                    // 10D
        bool unk10E;                                                    // 10E
        bool unk10F;                                                    // 10F
        bool unk110;                                                    // 110
        bool unk111;                                                    // 111
        bool unk112;                                                    // 112
        std::uint32_t unk114;                                           // 114
        std::uint32_t unk118;                                           // 118
        BSString unk120;                                                // 120
        std::uint32_t unk130;                                           // 130
        std::uint64_t fileSize;                                         // 138
        std::uint64_t unk140;                                           // 140
        std::uint64_t unk148;                                           // 148
        std::uint32_t unk150;                                           // 150
        float rating;                                                   // 154
        std::int64_t ratingCount;                                       // 158
        std::int64_t favorites;                                         // 160
        std::int64_t downloads;                                         // 168
        std::uint64_t unk170;                                           // 170
        std::uint64_t unk178;                                           // 178
        std::uint64_t unk180;                                           // 180
        std::uint64_t unk188;                                           // 188
        std::shared_ptr<void> unk190;                                   // 190
        std::shared_ptr<void> unk1A0;                                   // 1A0
        BSTArray<std::shared_ptr<ContentObject1B0>, BSTArrayHeapAllocator> unk1B0;  // 1B0
        BSTArray<float, BSTArrayHeapAllocator> unk1C8;                  // 1C8; guess: numbers of another type than those of unk210
        BSTArray<BSString, BSTArrayHeapAllocator> unk1E0;               // 1E0
        BSTArray<TextPair, BSTArrayHeapAllocator> unk1F8;               // 1F8
        BSTArray<std::uint32_t, BSTArrayHeapAllocator> unk210;          // 210; guess: that this array has the whole numbers and unk1C8 the floats
        BSTArray<std::shared_ptr<ContentObject228>, BSTArrayHeapAllocator> unk228;  // 228
        BSTArray<TextPair, BSTArrayHeapAllocator> unk240;               // 240
        UserContentTail unk258;                                         // 258
    };
    static_assert(sizeof(BSUserContent) == 0x2A8, "BSUserContent size");
    static_assert(offsetof(BSUserContent, unk98) == 0x98, "BSUserContent::unk98 offset");
    static_assert(offsetof(BSUserContent, unkD0) == 0xD0, "BSUserContent::unkD0 offset");
    static_assert(offsetof(BSUserContent, unk100) == 0x100, "BSUserContent::unk100 offset");
    static_assert(offsetof(BSUserContent, unk120) == 0x120, "BSUserContent::unk120 offset");
    static_assert(offsetof(BSUserContent, unk190) == 0x190, "BSUserContent::unk190 offset");
    static_assert(offsetof(BSUserContent, unk1B0) == 0x1B0, "BSUserContent::unk1B0 offset");
    static_assert(offsetof(BSUserContent, unk258) == 0x258, "BSUserContent::unk258 offset");
}  // namespace BSPlatform
