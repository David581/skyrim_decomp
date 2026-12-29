// Source exposure: mixed (community declarations, sibling sources and the image's run-time type information, all through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ContentFiles_60a220: STANDIN GUESS(low); the merged ContentFiles of unmapped/support/ContentFiles_60a920.h, which shows only the removal of one file
// Function60a220, Function60a920, MakeLower, kNothingRemoved, folder, file, path, result, i, a_*: GUESS(low)
// BSString: from bscore/BSString_60b4f0.h; BSTArray: from bscore/BSTArray_ce0980.h; labelled there
#pragma once

#include <cstdint>
#include <string.h>
#include <string>

#include "bscore/BSString_60b4f0.h"
#include "bscore/BSTArray_ce0980.h"

// noinline: the pinned image calls it at 0x60acd0
extern template std::string std::operator+(const std::string&, const char*);

// Turns the letters of a text into small ones and hands the text out; an absent text is an empty one.
inline const char* MakeLower(BSString& a_text)
{
    if (a_text.data) {
        _strlwr_s(a_text.data, a_text.length + 1);
        return a_text.data;
    }
    return "";
}

// The files of a piece of content.
class ContentFiles_60a220
{
public:
    // guess: what the removal of a file returns when there was none.
    static constexpr std::uint32_t kNothingRemoved = 2;

    std::uint32_t Function60a220(const BSTArray<const char*>& a_names);  // compared: 0x60a220
    std::uint32_t Function60a920(const char* a_path);                    // callee at 0x60a920; removes one file
};
