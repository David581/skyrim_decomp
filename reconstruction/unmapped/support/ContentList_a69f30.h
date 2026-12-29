// Source exposure: mixed (community declarations; the image's run-time type information; the sources the included headers name; merged units of this project; the pinned image listing).
// Code origin: declarations follow merged units, mainly unmapped/support/FreeFunction_584b00.h; the rest is from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSUserContent: EXE_RTTI; the name in the type of a completion callback that works on the same records
// ContentList_a69f30, Content_a69f30, ContentText_a69f30, ContentState_a69f30, ContentStateArray_a69f30: GUESS(low) STANDIN
// Functiona69f30, Functiona696a0, Functiona76e60, Set, c_str, Append, GetContent, GetName, IsEnabled, contents, content, name, isKnown, isEnabled, identifier, entry, kind, index, first, second, data, length, capacity, a_*, unk<offset>: GUESS(low)
// BSTArray, BSFixedString: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "bscore/BSFixedString.h"
#include "bscore/BSTArray_ce0980.h"

// An owned text; it starts empty.
class ContentText_a69f30
{
public:
    // Copies the text of another one.
    ContentText_a69f30(const ContentText_a69f30& a_other) : data(nullptr), length(0), capacity(0)
    {
        Set(a_other.c_str(), 0);
    }
    ~ContentText_a69f30();  // callee at 0x10d6a0

    // The text, or an empty one.
    const char* c_str() const { return data ? data : ""; }

    bool Set(const char* a_text, std::uint32_t a_length);  // callee at 0x10d710

    char*         data;      // 00
    std::uint16_t length;    // 08
    std::uint16_t capacity;  // 0A
};
static_assert(sizeof(ContentText_a69f30) == 0x10, "ContentText_a69f30 size");

// What identifies one piece of downloadable content.
class BSUserContent
{
public:
    // noinline: the pinned image calls it at 0x584b00
    __declspec(noinline) BSUserContent(const BSUserContent& a_other) :
        kind(a_other.kind), index(a_other.index), first(a_other.first), second(a_other.second)
    {
    }
    ~BSUserContent();  // callee at 0x125ad10

    std::uint32_t      kind;    // 00
    std::uint32_t      index;   // 04
    ContentText_a69f30 first;   // 08
    ContentText_a69f30 second;  // 18
};
static_assert(sizeof(BSUserContent) == 0x28, "BSUserContent size");

// One entry of the list.
struct Content_a69f30
{
    // Hands out a copy of what identifies this entry.
    BSUserContent GetContent() const { return content; }
    const char*   GetName() const { return name.c_str(); }
    bool          IsEnabled() const { return isEnabled; }

    std::uint8_t       unk00[0x48];  // 00
    BSUserContent      content;      // 48
    std::uint8_t       unk70[0x28];  // 70
    ContentText_a69f30 name;         // 98
    std::uint8_t       unkA8[2];     // A8
    bool               isEnabled;    // AA
};
static_assert(offsetof(Content_a69f30, name) == 0x98, "name offset");
static_assert(offsetof(Content_a69f30, isEnabled) == 0xAA, "isEnabled offset");

// Finds the entry with the given identifier; null when there is none.
Content_a69f30* Functiona76e60(const char* a_identifier, const BSTArray<Content_a69f30*>& a_contents);  // callee at 0xa76e60

// What is known about one content.
struct ContentState_a69f30
{
    ContentState_a69f30(BSUserContent a_content, const char* a_name, bool a_known, bool a_enabled) :
        content(a_content), name(a_name), isKnown(a_known), isEnabled(a_enabled)
    {
    }

    BSUserContent content;    // 00
    BSFixedString name;       // 28
    bool          isKnown;    // 30
    bool          isEnabled;  // 31
};
static_assert(sizeof(ContentState_a69f30) == 0x38, "ContentState_a69f30 size");

// The array of states; adding does not check for a failed growth.
class ContentStateArray_a69f30 : public BSTArray<ContentState_a69f30>
{
public:
    // Adds a copy at the end.
    void Append(const ContentState_a69f30& a_state)
    {
        const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), _capacity, sizeof(ContentState_a69f30));
        new (data() + index) ContentState_a69f30(a_state);
    }
};

class ContentList_a69f30
{
public:
    bool Functiona69f30(const BSTArray<const char*>& a_identifiers);       // compared: 0xa69f30
    bool Functiona696a0(const BSTArray<ContentState_a69f30>& a_states);  // callee at 0xa696a0

    std::uint8_t              unk00[0x10];  // 00
    BSTArray<Content_a69f30*> contents;     // 10
};
static_assert(offsetof(ContentList_a69f30, contents) == 0x10, "contents offset");
