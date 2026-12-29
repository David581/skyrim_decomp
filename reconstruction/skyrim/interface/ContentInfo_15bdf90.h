// Source exposure: mixed (the pinned image listing and its exception data; through the included headers: community headers, sibling game-code names and locations, 2013 map names, type information of the image, CrashLogger PDB names; sibling source f4_decomp, only named there by the origin check).
// Code origin: original reconstruction from the pinned image listing and its exception data; the members follow the merged unmapped/support/ContentInfo15bda90_15bda90.h, the class name and the two image ids skyrim/interface/ContentInfo_15bd5c0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ContentInfo: STANDIN GUESS(low); declared again because none of the merged views has all members with their types
// title, summary, description, unk060, unk080, unk090, unk0A8, unk0D0, unk0D4, baseImageId, imageId, pictures, Picture15bda90, unk128, texts, moreTexts, Function15bda90: GUESS(low)
// TextValue15bcd20, TextList15bcd20: from CreationTexts15bcd20_15bcd20.h; IdText_97f40: from unmapped/support/IdTextPair_97f40.h; labelled there
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>
#include <vector>

#include "skyrim/interface/CreationTexts15bcd20_15bcd20.h"
#include "unmapped/support/IdTextPair_97f40.h"

struct Picture15bda90;

// What is known about one piece of content the Creations menu shows.
class ContentInfo
{
public:
    ContentInfo();  // compared: 0x15bdf90

    // Forgets everything that was read about the content.
    void Function15bda90();  // callee at 0x15bda90

    std::string                  title;         // 000
    std::string                  summary;       // 020
    std::string                  description;   // 040
    std::string                  unk060;        // 060
    TextValue15bcd20             unk080;        // 080
    IdText_97f40                 unk090;        // 090
    std::uint64_t                unk0A8[5];     // 0A8
    std::uint32_t                unk0D0 = 0;    // 0D0
    std::uint8_t                 unk0D4[0x2C];  // 0D4
    std::uint64_t                baseImageId;   // 100
    std::uint64_t                imageId;       // 108
    std::vector<Picture15bda90*> pictures;      // 110; named as in the merged ContentInfo15bda90_15bda90.h
    std::vector<void*>           unk128;        // 128; the type of the elements is not known
    TextList15bcd20              texts;         // 140
    TextList15bcd20              moreTexts;     // 158; guess: strings too, as the merged ContentInfo15bda90_15bda90.h gives it the type of the one before
};
static_assert(offsetof(ContentInfo, unk080) == 0x80, "ContentInfo::unk080 offset");
static_assert(offsetof(ContentInfo, unk0D0) == 0xD0, "ContentInfo::unk0D0 offset");
static_assert(offsetof(ContentInfo, baseImageId) == 0x100, "ContentInfo::baseImageId offset");
static_assert(offsetof(ContentInfo, pictures) == 0x110, "ContentInfo::pictures offset");
static_assert(offsetof(ContentInfo, moreTexts) == 0x158, "ContentInfo::moreTexts offset");
