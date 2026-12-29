// Source exposure: mixed (the pinned image listing; the image's run-time type information, community headers and sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing; the key, the numbered text and the strings come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPlatform::TextPairKey, BSPlatform::NumberedText, BSString: from bscore/BSUserContent_584ba0.h; BSFixedString: from bscore/BSFixedString.h; labelled there
// ContentRecord_a693a0, ContentSource_a693a0, ContentState_a693a0, ContentSource_a693a0::GetKey, ContentSource_a693a0::GetNumber, ContentSource_a693a0::HasFlagA9, ContentSource_a693a0::HasFlagAA, a_key, a_name, a_source, a_flag30, a_flag31: GUESS(low)
// key, number, name, state, unk48, flag30, flag31, unk00, unk30, unk70, unk90, text20, text98, unkA8, flagA9, flagAA: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSUserContent_584ba0.h"

// What the record is made from. guess: a piece of content; only the members that are copied are named.
class ContentSource_a693a0
{
public:
    // A copy of the pair of texts that names the content.
    BSPlatform::TextPairKey GetKey() const { return key; }
    // A copy of the numbered text.
    BSPlatform::NumberedText GetNumber() const { return number; }
    bool HasFlagA9() const { return flagA9; }
    bool HasFlagAA() const { return flagAA; }

    std::uint64_t            unk00;   // 00
    std::uint64_t            unk08;   // 08
    std::uint64_t            unk10;   // 10
    std::uint64_t            unk18;   // 18
    BSString                 text20;  // 20
    std::uint64_t            unk30;   // 30
    std::uint64_t            unk38;   // 38
    std::uint64_t            unk40;   // 40
    BSPlatform::TextPairKey  key;     // 48
    std::uint64_t            unk70;   // 70
    BSPlatform::NumberedText number;  // 78
    std::uint64_t            unk90;   // 90
    BSString                 text98;  // 98
    std::uint8_t             unkA8;   // A8
    bool                     flagA9;  // A9
    bool                     flagAA;  // AA
};
static_assert(offsetof(ContentSource_a693a0, key) == 0x48, "ContentSource_a693a0::key offset");
static_assert(offsetof(ContentSource_a693a0, number) == 0x78, "ContentSource_a693a0::number offset");
static_assert(offsetof(ContentSource_a693a0, text98) == 0x98, "ContentSource_a693a0::text98 offset");
static_assert(offsetof(ContentSource_a693a0, flagAA) == 0xAA, "ContentSource_a693a0::flagAA offset");

// The key of a piece of content with a name and two flags.
struct ContentState_a693a0
{
    ContentState_a693a0(BSPlatform::TextPairKey a_key, const char* a_name, bool a_flag30, bool a_flag31) :
        key(a_key),
        name(a_name),
        flag30(a_flag30),
        flag31(a_flag31)
    {
    }

    BSPlatform::TextPairKey key;     // 00
    BSFixedString           name;    // 28
    bool                    flag30;  // 30
    bool                    flag31;  // 31
};
static_assert(sizeof(ContentState_a693a0) == 0x38, "ContentState_a693a0 size");

// A record about one piece of content.
class ContentRecord_a693a0
{
public:
    explicit ContentRecord_a693a0(const ContentSource_a693a0& a_source);  // compared: 0xa693a0

    BSPlatform::TextPairKey  key;     // 00
    BSPlatform::NumberedText number;  // 28
    BSFixedString            name;    // 40
    std::uint64_t            unk48;   // 48
    ContentState_a693a0      state;   // 50
};
static_assert(offsetof(ContentRecord_a693a0, state) == 0x50, "ContentRecord_a693a0::state offset");
static_assert(sizeof(ContentRecord_a693a0) == 0x88, "ContentRecord_a693a0 size");
