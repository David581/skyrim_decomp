// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names; community headers and sibling sources through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPlatform::BSUserContent, BSPlatform::TextPair, BSString: from bscore/BSUserContent_584ba0.h, labelled there; that the argument is a piece of user content is a guess, from its key at D0 and from the number and text at 98 that the callee at 0x58a1c0 copies
// MarketplaceContent: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); that the found object is one is a guess, as in the merged unmapped/support/FreeFunction_58b080.h
// ContentKey, PathText, ContentInfo, ContentInfo::Load, MarketplaceContent::Update, MarketplaceContent::unk00, MarketplaceContent::path: GUESS(low)
// Function586cf0, FindContent5869a0, ApplyInfo58b1d0, FinishInfo58c530, AddContent5882b0, a_content, a_info, a_key, a_other, a_path, a_text: GUESS(low)
// ContentInfo::unk000: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSUserContent_584ba0.h"

// The two numbers and two texts that name a piece of content. BSPlatform::TextPairKey has the same members, but its copy
// constructor is a function of its own.
struct ContentKey : BSPlatform::TextPair
{
    explicit ContentKey(const BSPlatform::TextPair& a_other) : BSPlatform::TextPair(a_other) {}
    ~ContentKey();  // callee at 0x125ad10, declared only
};
static_assert(sizeof(ContentKey) == 0x28, "ContentKey size");

// A string that is made from a text; the included string has no such constructor.
class PathText : public BSString
{
public:
    PathText(const char* a_text) { Set(a_text); }
    PathText(const PathText& a_other);  // declared only
};
static_assert(sizeof(PathText) == 0x10, "PathText size");

// Reads what a file says about its content.
class ContentInfo
{
public:
    explicit ContentInfo(PathText a_path);  // callee at 0x15bde20, declared only
    ~ContentInfo();                         // callee at 0x15bdb80, declared only

    bool Load();  // callee at 0x15bd060, declared only

    std::uint64_t unk000;  // 000
    std::uint64_t unk008;  // 008
    std::uint64_t unk010;  // 010
    std::uint64_t unk018;  // 018
    std::uint64_t unk020;  // 020
    std::uint64_t unk028;  // 028
    std::uint64_t unk030;  // 030
    std::uint64_t unk038;  // 038
    std::uint64_t unk040;  // 040
    std::uint64_t unk048;  // 048
    std::uint64_t unk050;  // 050
    std::uint64_t unk058;  // 058
    std::uint64_t unk060;  // 060
    std::uint64_t unk068;  // 068
    std::uint64_t unk070;  // 070
    std::uint64_t unk078;  // 078
    std::uint64_t unk080;  // 080
    std::uint64_t unk088;  // 088
    std::uint64_t unk090;  // 090
    std::uint64_t unk098;  // 098
    std::uint64_t unk0A0;  // 0A0
    std::uint64_t unk0A8;  // 0A8
    std::uint64_t unk0B0;  // 0B0
    std::uint64_t unk0B8;  // 0B8
    std::uint64_t unk0C0;  // 0C0
    std::uint64_t unk0C8;  // 0C8
    std::uint64_t unk0D0;  // 0D0
    std::uint64_t unk0D8;  // 0D8
    std::uint64_t unk0E0;  // 0E0
    std::uint64_t unk0E8;  // 0E8
    std::uint64_t unk0F0;  // 0F0
    std::uint64_t unk0F8;  // 0F8
    std::uint64_t unk100;  // 100
    std::uint64_t unk108;  // 108
    std::uint64_t unk110;  // 110
    std::uint64_t unk118;  // 118
    std::uint64_t unk120;  // 120
    std::uint64_t unk128;  // 128
    std::uint64_t unk130;  // 130
    std::uint64_t unk138;  // 138
    std::uint64_t unk140;  // 140
    std::uint64_t unk148;  // 148
    std::uint64_t unk150;  // 150
    std::uint64_t unk158;  // 158
    std::uint64_t unk160;  // 160
    std::uint64_t unk168;  // 168
};
static_assert(sizeof(ContentInfo) == 0x170, "ContentInfo size");

// A downloadable item of the in-game store. Only the path of its file is named.
class MarketplaceContent
{
public:
    // Takes over what the store says about the content.
    void Update(BSPlatform::BSUserContent* a_content);  // callee at 0x58a1c0, declared only

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    BSString      path;   // 20
};
static_assert(offsetof(MarketplaceContent, path) == 0x20, "MarketplaceContent::path offset");

// Finds the item with a key; null when there is none.
MarketplaceContent* FindContent5869a0(const ContentKey& a_key);  // callee at 0x5869a0

void ApplyInfo58b1d0(BSPlatform::BSUserContent* a_content, ContentInfo* a_info);  // callee at 0x58b1d0
void FinishInfo58c530(ContentInfo* a_info);                                      // callee at 0x58c530
void AddContent5882b0(BSPlatform::BSUserContent* a_content);                     // callee at 0x5882b0

void Function586cf0(BSPlatform::BSUserContent* a_content);  // compared: 0x586cf0
