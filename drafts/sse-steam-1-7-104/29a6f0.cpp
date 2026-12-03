// Near miss: 38.6% | control-flow
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x29a6f0 BGSLocation::Function29a6f0
// Adapted bodies: none
#include "include/29a6f0/BGSLocation_29a6f0.h"

namespace
{
    const KEYWORD_DATA* FindKeywordData(const KeywordDataArray& a_array, const BGSKeyword* a_keyword)
    {
        for (const KEYWORD_DATA& entry : a_array) {
            if (entry.keyword == a_keyword) {
                return &entry;
            }
        }
        return nullptr;
    }
}

float BGSLocation::Function29a6f0(const BGSKeyword* a_keyword) const
{
    if (a_keyword && !keywordData.empty()) {
        const KEYWORD_DATA* found = FindKeywordData(keywordData, a_keyword);
        if (found) {
            return found->data;
        }
    }
    return 0.0f;
}
