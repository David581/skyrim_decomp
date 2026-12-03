// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSLocation, BGSKeyword: EXE_RTTI
// BGSLocation::keywordData, KEYWORD_DATA, KEYWORD_DATA::keyword, KEYWORD_DATA::data, KEYWORD_DATA::pad0C, BSTArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLocation::Function29a6f0, BGSLocation::pad00, KeywordDataArray, KeywordDataArray::data, capacity, pad0C, size, pad14, FindKeywordData: GUESS(low)
#pragma once

#include <cstdint>

class BGSKeyword;

struct KEYWORD_DATA
{
    BGSKeyword*   keyword;  // 00
    float         data;     // 08
    std::uint32_t pad0C;    // 0C
};

// A BSTArray<KEYWORD_DATA> in the community headers.
struct KeywordDataArray
{
    bool          empty() const { return size == 0; }
    KEYWORD_DATA* begin() const { return data; }
    KEYWORD_DATA* end() const { return data + size; }

    KEYWORD_DATA* data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t pad0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t pad14;     // 14
};

class BGSLocation
{
public:
    // Returns the value stored with a_keyword, or zero when the location does not carry it.
    float Function29a6f0(const BGSKeyword* a_keyword) const;  // compared: 0x29a6f0

    std::uint8_t     pad00[0xd0];
    KeywordDataArray keywordData;  // D0
};
