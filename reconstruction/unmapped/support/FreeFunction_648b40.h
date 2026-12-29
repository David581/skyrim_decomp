// Source exposure: mixed (the pinned image listing; community headers and sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing; the fixed strings, the path strings and the memory manager come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFixedString: from bscore/BSFixedString.h; BSStaticStringT: from bscore/BSStaticStringT_2fc9e0.h; BSString, Set, c_str, ClampLength, data, length, capacity: from bscore/BSString_60b4f0.h; labelled there
// Adapted bodies: GetLength149ae0 and Append1497e0, from the merged unmapped/support/Owner1497e0_1497e0.h and .cpp of this project.
// FilePathUtilities, SplitPath: GUESS(low); the names of the merged gamebryo/nianimation/FreeFunction_546910.h
// AddFilePrefix648b40, FilePath, GetLength149ae0, Append1497e0, g_dash1b5ae48, g_slash190b1c0: GUESS(low)
// a_path, a_folder, a_file, a_text, a_string, a_prefix, count, length, end, room: GUESS(low)
#pragma once

#include <algorithm>
#include <cstdint>
#include <cstring>

#include "bscore/BSFixedString.h"
#include "bscore/BSStaticStringT_2fc9e0.h"
#include "bscore/BSString_60b4f0.h"

using FilePath = BSStaticStringT<260>;

extern const char g_dash1b5ae48[];   // data at 0x1b5ae48, a dash
extern const char g_slash190b1c0[];  // data at 0x190b1c0, a slash

// Gives the number of characters; the stored 0xFFFF means that the text has to be counted.
inline std::uint32_t GetLength149ae0(const BSString& a_string)
{
    if (a_string.length == 0xFFFF) {
        return static_cast<std::uint32_t>(std::strlen(a_string.data));
    }
    return a_string.length;
}

// Adds a text at the end of a string, first growing the block when the result does not fit in it. The image has this as a
// function of its own at 0x1497e0; it is defined here because the string class keeps its functions in its header.
// NOTE: original: a text appended to itself is not copied when neither case below holds, yet the length grows.
inline void Append1497e0(BSString& a_string, const char* a_text)
{
    if (a_text) {
        std::uint32_t count = static_cast<std::uint32_t>(std::strlen(a_text));
        std::uint32_t length = GetLength149ae0(a_string) + count;
        if (length >= a_string.capacity) {
            a_string.Set(a_string.data, length);
            length = std::min<std::uint32_t>(length, a_string.capacity - 1);
            count = length - GetLength149ae0(a_string);
        }
        if (a_string.data) {
            char* const         end = a_string.data + GetLength149ae0(a_string);
            const std::uint32_t room = a_string.capacity - GetLength149ae0(a_string);
            if (end > a_text && end <= a_text + count) {
                memmove_s(end, room, a_text, count);
            } else if (a_string.data != a_text) {
                memcpy_s(end, room, a_text, count);
            }
            a_string.data[length] = 0;
            a_string.length = BSString::ClampLength(length);
        } else {
            a_string.Set(a_text);
        }
    }
}

namespace FilePathUtilities
{
    bool SplitPath(const char* a_path, FilePath& a_folder, FilePath& a_file);  // callee at 0xec0f70
}

void AddFilePrefix648b40(const char* a_prefix, BSFixedString& a_path);  // compared: 0x648b40
