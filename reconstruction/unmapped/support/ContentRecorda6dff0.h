// Source exposure: mixed (community headers, through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSStringT_5f8e60: from BSUserContent.h, labelled there
// ContentRecorda6dff0, ContentRecorda6dff0::Functiona6dff0, ContentTexts58ef50, ContentTexts58ef50::unk00, ContentTexts58ef50::unk08, ContentTexts58ef50::unk18, unk28, unk30, a_destination, a_other: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSUserContent.h"

// The id and the two texts a content record starts with.
struct ContentTexts58ef50
{
    ContentTexts58ef50& operator=(const ContentTexts58ef50& a_other);  // callee at 0x58ef50

    std::uint64_t    unk00;  // 00
    BSStringT_5f8e60 unk08;  // 08
    BSStringT_5f8e60 unk18;  // 18
};

// An id with its two texts, a number and one more text.
struct ContentRecorda6dff0
{
    void Functiona6dff0(ContentRecorda6dff0& a_destination) const;  // compared: 0xa6dff0

    ContentTexts58ef50   unk00;  // 00
    std::uint32_t        unk28;  // 28
    BSStringT_5f8e60     unk30;  // 30
};
static_assert(offsetof(ContentRecorda6dff0, unk28) == 0x28, "ContentRecorda6dff0::unk28 offset");
static_assert(offsetof(ContentRecorda6dff0, unk30) == 0x30, "ContentRecorda6dff0::unk30 offset");
