// Source exposure: mixed (the pinned image listing; through Owner593320_593320.h, labelled there: the image's RTTI, community headers, CrashLogger PDB names and sibling sources).
// Code origin: written from the pinned image listing; the layout of the content follows the merged unmapped/support/MarketplaceBundleContent_58d800.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function5aa4d0, a_response, kRequestKindDE, begin, end, it, listed, key, content, id: GUESS(low); placeholder names
// a_other: GUESS(low)
// ContentKey5aa4d0, a_text: GUESS(low) STANDIN; the merged TextPair has no constructor from a text
// Function591b80, a_kind: GUESS(low); as in the merged unmapped/support/FreeFunction_591b80.h
// MarketplaceContent: EXE_RTTI; partial view, with the members this function reads
// MarketplaceContent::info, MarketplaceContent::unk30, MarketplaceContent::unk40: GUESS(low); as in the merged unmapped/support/MarketplaceBundleContent_58d800.h
// FindContent5869a0, AddContent5882b0, a_key, a_content: GUESS(low); as in the merged unmapped/support/FreeFunction_586cf0.h, which declares these callees over its own content types
// ContentIterator5aa4d0, position, a_position, a_list: GUESS(low); follows bscore/BSTArrayRange_60ecb0.h, whose array type differs
// BNETRequester, RequestResponse, ModListRequestResponse, ContentArray593320, kResultOk593320, BSPlatform, TextPair, BSStringT_5f8e60: from the included headers, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401fb870.cpp:39 resembles ContentIterator5aa4d0::operator* (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140360000_a_o2.cpp:1342 resembles ContentIterator5aa4d0::operator++ (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141270000_0_o2.cpp:646 resembles begin and, at line 649, end (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "Owner593320_593320.h"

// Copies the text.
// inline: the merged header only declares it; Function5aa4d0 contains it in the copy it makes of an id.
inline BSStringT_5f8e60::BSStringT_5f8e60(const BSStringT_5f8e60& a_other) : _data(nullptr), _size(0), _capacity(0)
{
    Set(a_other.c_str());
}

// The id of a content, made from a text.
struct ContentKey5aa4d0 : BSPlatform::TextPair
{
    explicit ContentKey5aa4d0(const char* a_text);  // callee at 0x125ac30
};

// A content of the marketplace.
class MarketplaceContent
{
public:
    virtual ~MarketplaceContent();  // 00

    BSPlatform::TextPair info;   // 08
    BSStringT_5f8e60     unk30;  // 30
    BSStringT_5f8e60     unk40;  // 40
};
static_assert(offsetof(MarketplaceContent, unk30) == 0x30, "MarketplaceContent::unk30 offset");
static_assert(offsetof(MarketplaceContent, unk40) == 0x40, "MarketplaceContent::unk40 offset");

bool Function591b80(std::int32_t a_kind);                             // callee at 0x591b80
MarketplaceContent* FindContent5869a0(const ContentKey5aa4d0& a_key);  // callee at 0x5869a0
void AddContent5882b0(BSPlatform::BSUserContent* a_content);           // callee at 0x5882b0

// The kind of the request for a preview; its meaning is unknown.
constexpr std::uint32_t kRequestKindDE = 0xDE;

// A position in a list of contents.
class ContentIterator5aa4d0
{
public:
    explicit ContentIterator5aa4d0(BSPlatform::BSUserContent* a_position) : position(a_position) {}

    BSPlatform::BSUserContent& operator*() const { return *position; }
    ContentIterator5aa4d0& operator++()
    {
        ++position;
        return *this;
    }
    bool operator!=(const ContentIterator5aa4d0& a_other) const { return position != a_other.position; }

private:
    BSPlatform::BSUserContent* position;  // 00
};

// The two ends of a list; both are null for an empty one.
inline ContentIterator5aa4d0 begin(const ContentArray593320& a_list)
{
    return ContentIterator5aa4d0(a_list.size == 0 ? nullptr : static_cast<BSPlatform::BSUserContent*>(a_list.data));
}

inline ContentIterator5aa4d0 end(const ContentArray593320& a_list)
{
    return ContentIterator5aa4d0(a_list.size == 0 ? nullptr : static_cast<BSPlatform::BSUserContent*>(a_list.data) + a_list.size);
}

bool Function5aa4d0(std::shared_ptr<BNETRequester::RequestResponse> a_response);  // compared: 0x5aa4d0
