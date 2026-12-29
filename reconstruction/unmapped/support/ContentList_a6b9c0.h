// Source exposure: mixed (community declarations; the image's run-time type information; the sources the included header names; merged units of this project; the pinned image listing).
// Code origin: declarations follow merged units, mainly unmapped/support/FreeFunction_584b00.h; the rest is from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSUserContent, BSPlatform::BNetResult: EXE_RTTI; the names in the type of the completion callback
// ContentList_a6b9c0, Content_a6b9c0, ContentService_a6b9c0, ContentText_a6b9c0, ContentArray_a6b9c0: GUESS(low) STANDIN
// Function125b1d0, Function12561d0, Functiona6a940, Functiona6b9c0, Set, Append, OnResult, GetContent, copy, g_contentService31e0138, contents, content, kind, index, first, second, data, length, capacity, a_*, unk<offset>: GUESS(low)
// BSTArray: from bscore/BSTArray_ce0980.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <new>

#include "bscore/BSTArray_ce0980.h"

namespace BSPlatform
{
    enum BNetResult : int;
}

// An owned text; it starts empty.
class ContentText_a6b9c0
{
public:
    // Copies the text of another one.
    ContentText_a6b9c0(const ContentText_a6b9c0& a_other) : data(nullptr), length(0), capacity(0)
    {
        Set(a_other.data ? a_other.data : "", 0);
    }
    ~ContentText_a6b9c0();  // callee at 0x10d6a0

    bool Set(const char* a_text, std::uint32_t a_length);  // callee at 0x10d710

    char*         data;      // 00
    std::uint16_t length;    // 08
    std::uint16_t capacity;  // 0A
};
static_assert(sizeof(ContentText_a6b9c0) == 0x10, "ContentText_a6b9c0 size");

// What identifies one piece of downloadable content.
class BSUserContent
{
public:
    // Builds a content from its parts.
    BSUserContent(const std::uint32_t& a_kind, const std::uint32_t& a_index, const ContentText_a6b9c0& a_first, const ContentText_a6b9c0& a_second) :
        kind(a_kind), index(a_index), first(a_first), second(a_second)
    {
    }
    // noinline: the pinned image calls it at 0x584b00
    __declspec(noinline) BSUserContent(const BSUserContent& a_other) :
        kind(a_other.kind), index(a_other.index), first(a_other.first), second(a_other.second)
    {
    }
    ~BSUserContent();  // callee at 0x125ad10

    std::uint32_t      kind;    // 00
    std::uint32_t      index;   // 04
    ContentText_a6b9c0 first;   // 08
    ContentText_a6b9c0 second;  // 18
};
static_assert(sizeof(BSUserContent) == 0x28, "BSUserContent size");

bool Function125b1d0(BSUserContent a_content);  // callee at 0x125b1d0

// One entry of the list.
struct Content_a6b9c0
{
    // Hands out a copy of what identifies this entry.
    BSUserContent GetContent() const { return content; }

    std::uint8_t  unk00[0x48];  // 00
    BSUserContent content;      // 48
};

// The array of contents; adding does not check for a failed growth.
class ContentArray_a6b9c0 : public BSTArray<BSUserContent>
{
public:
    // Adds a copy at the end.
    void Append(const BSUserContent& a_content)
    {
        const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), _capacity, sizeof(BSUserContent));
        new (data() + index) BSUserContent(a_content);
    }
};

// Asks the content service about pieces of content.
class ContentService_a6b9c0
{
public:
    void Function12561d0(const BSTArray<BSUserContent>& a_contents,
        std::function<void(BSPlatform::BNetResult, std::uint64_t, const BSTArray<BSUserContent>&)> a_callback);  // callee at 0x12561d0
};
extern ContentService_a6b9c0* g_contentService31e0138;  // data at 0x31e0138

class ContentList_a6b9c0
{
public:
    void Functiona6b9c0();  // compared: 0xa6b9c0
    void Functiona6a940();  // callee at 0xa6a940
    void OnResult(BSPlatform::BNetResult a_result, std::uint64_t a_unk, const BSTArray<BSUserContent>& a_contents);  // declared only, called by the callback

    std::uint8_t              unk00[0x10];  // 00
    BSTArray<Content_a6b9c0*> contents;     // 10
};
static_assert(offsetof(ContentList_a6b9c0, contents) == 0x10, "contents offset");
