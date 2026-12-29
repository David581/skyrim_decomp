// Source exposure: mixed (community declarations; the image's run-time type information; the sources the included header names; merged units of this project; the pinned image listing).
// Code origin: declarations follow merged units, mainly unmapped/support/FreeFunction_584b00.h; the rest is from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSUserContent: EXE_RTTI; the name in the type of a completion callback that works on the same records
// ContentText_6116f0, ContentArray_6116f0, ContentVersion_6116f0, InstalledContent_6116f0, ContentUpdates_6116f0: GUESS(low) STANDIN
// Function6116f0, Function603f30, Function611ac0, Set, Append, AppendParts, copy, GetContent, GetVersion, content, version, number, text, kind, index, first, second, data, length, capacity, a_*: GUESS(low)
// BSTArray: from bscore/BSTArray_ce0980.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "bscore/BSTArray_ce0980.h"

// An owned text; it starts empty.
class ContentText_6116f0
{
public:
    // Copies the text of another one.
    ContentText_6116f0(const ContentText_6116f0& a_other) : data(nullptr), length(0), capacity(0)
    {
        Set(a_other.data ? a_other.data : "", 0);
    }
    ~ContentText_6116f0();  // callee at 0x10d6a0

    bool Set(const char* a_text, std::uint32_t a_length);  // callee at 0x10d710

    char*         data;      // 00
    std::uint16_t length;    // 08
    std::uint16_t capacity;  // 0A
};
static_assert(sizeof(ContentText_6116f0) == 0x10, "ContentText_6116f0 size");

// What identifies one piece of downloadable content.
class BSUserContent
{
public:
    // Builds a content from its parts.
    BSUserContent(const std::uint32_t& a_kind, const std::uint32_t& a_index, const ContentText_6116f0& a_first, const ContentText_6116f0& a_second) :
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
    ContentText_6116f0 first;   // 08
    ContentText_6116f0 second;  // 18
};
static_assert(sizeof(BSUserContent) == 0x28, "BSUserContent size");

// The array of contents; adding does not check for a failed growth.
class ContentArray_6116f0 : public BSTArray<BSUserContent>
{
public:
    // Adds a copy at the end.
    void Append(const BSUserContent& a_content)
    {
        const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), _capacity, sizeof(BSUserContent));
        new (data() + index) BSUserContent(a_content);
    }

    // Adds a copy that is built from the parts of a content.
    void AppendParts(const BSUserContent& a_content)
    {
        const BSUserContent copy(a_content.kind, a_content.index, a_content.first, a_content.second);
        Append(copy);
    }
};

// The version of a content.
class ContentVersion_6116f0
{
public:
    // noinline: the pinned image calls it at 0xce7ac0
    __declspec(noinline) ContentVersion_6116f0(const ContentVersion_6116f0& a_other) : number(a_other.number), text(a_other.text) {}
    ~ContentVersion_6116f0();  // callee at 0xce7b10

    std::uint32_t      number;  // 00
    ContentText_6116f0 text;    // 08
};
static_assert(sizeof(ContentVersion_6116f0) == 0x18, "ContentVersion_6116f0 size");

// A content together with its version.
struct InstalledContent_6116f0
{
    ~InstalledContent_6116f0();  // callee at 0x603ce0

    // Hand out copies of the two parts.
    BSUserContent         GetContent() const { return content; }
    ContentVersion_6116f0 GetVersion() const { return version; }

    BSUserContent         content;  // 00
    ContentVersion_6116f0 version;  // 28
};
static_assert(sizeof(InstalledContent_6116f0) == 0x40, "InstalledContent_6116f0 size");

// Fills the array; false when nothing is installed.
bool Function603f30(BSTArray<InstalledContent_6116f0>& a_installed);  // callee at 0x603f30

// guess: true when a content of this version is out of date.
bool Function611ac0(BSUserContent a_content, ContentVersion_6116f0 a_version);  // callee at 0x611ac0

class ContentUpdates_6116f0
{
public:
    bool Function6116f0(ContentArray_6116f0& a_contents);  // compared: 0x6116f0
};
