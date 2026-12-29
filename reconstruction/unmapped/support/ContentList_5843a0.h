// Source exposure: mixed (the pinned image listing; community declarations; the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ContentList_5843a0, ContentArray_5843a0, ContentKey_5843a0, AddSorted, AddContent, HasText, HasKeyAt, a_text, a_index, text, other, Function125d340, names, contents, unk00, a_content, a_other, a_pair, key, i: GUESS(low) STANDIN
// BSPlatform::BSUserContent, BSPlatform::TextPair, BSString, BSTArray: from bscore/BSUserContent_584ba0.h and the headers it includes, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <vector>

#include "bscore/BSUserContent_584ba0.h"

// The key of a piece of content, copied in place; the merged TextPairKey has a copy constructor that is called.
struct ContentKey_5843a0 : BSPlatform::TextPair
{
    explicit ContentKey_5843a0(const BSPlatform::TextPair& a_pair) : BSPlatform::TextPair(a_pair) {}
    ~ContentKey_5843a0();  // callee at 0x125ad10

    // Whether the first text is the given one, without regard to case; nothing equals nothing.
    bool HasText(const char* a_text) const
    {
        const char* const text = first.c_str();
        if (a_text) {
            if (_stricmp(text, a_text) == 0) {
                return true;
            }
        } else if (!first._data) {
            return true;
        }
        return false;
    }

    // Whether the number and the first text are equal.
    bool operator==(const ContentKey_5843a0& a_other) const
    {
        return HasText(a_other.first.c_str()) && unk00 == a_other.unk00;
    }
};

bool Function125d340(const BSPlatform::BSUserContent* a_content);  // callee at 0x125d340

// An array of content. The merged BSTArray has an Add of its own.
class ContentArray_5843a0 : public BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator>
{
public:
    std::uint32_t AddContent(const BSPlatform::BSUserContent& a_content);  // noinline: the image has this function at 0x585a50 and calls it there
};

// The content found so far, the newest first, and the names still to be looked up.
class ContentList_5843a0
{
public:
    void AddSorted(const BSPlatform::BSUserContent& a_content);  // compared: 0x5843a0

    // Whether the content at an index has the key of the given one.
    bool HasKeyAt(std::uint32_t a_index, const BSPlatform::BSUserContent& a_content)
    {
        const ContentKey_5843a0 key(a_content.unkD0);
        const ContentKey_5843a0 other(contents[a_index].unkD0);
        return key == other;
    }

    std::uint64_t         unk00[2];  // 00
    std::vector<BSString> names;     // 10
    ContentArray_5843a0   contents;  // 28
};
static_assert(offsetof(ContentList_5843a0, contents) == 0x28, "ContentList_5843a0::contents offset");
