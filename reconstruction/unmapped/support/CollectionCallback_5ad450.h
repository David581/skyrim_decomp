// Source exposure: mixed (the pinned image listing; class names from the image RTTI; community declarations through the included merged header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CollectionCallback_5ad450: GUESS(low) STANDIN; the lambda that a std::function of the image holds; its name there is a number only
// BSPlatform::BSUserContentCollection, BSPlatform::BNetResult: from unmapped/support/BSUserContent.h, labelled there
// String_5ad450, ContentId_5ad450, InstalledContent_5ad450, ArrayStorage_5ad450, ArrayCount_5ad450, Array_5ad450: STANDIN GUESS(low); the merged string has another empty text, the merged arrays no constructor, and the merged BSContentId no body for the copy
// BNETRequester: EXE_RTTI STANDIN; a partial view
// instance_32049c0, Function5f5e20, Function12762e0, Function1275e80, Function586e50, Function5ae7b0, Clear, Free, c_str, Set: GUESS(low)
// data, capacity, size, name, id, text, unk*, a_result, a_handle, a_content, a_installed, a_missing, a_id, a_number, a_text, a_kind, a_other, a_index, a_length: GUESS(low)
#pragma once

#include "unmapped/support/BSUserContent.h"

// The owning string.
class String_5ad450
{
public:
    String_5ad450(const String_5ad450& a_other) : data(nullptr), size(0), capacity(0) { Set(a_other.c_str(), 0); }
    ~String_5ad450();  // callee at 0x10d6a0

    bool Set(const char* a_text, std::uint32_t a_length);  // callee at 0x10d710

    // The text, or an empty one while there is none.
    // literal: OBSERVED; empty string
    const char* c_str() const { return data ? data : ""; }

    char*         data;      // 00
    std::uint16_t size;      // 08
    std::uint16_t capacity;  // 0A
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(String_5ad450) == 0x10, "String_5ad450 size");

// Names one piece of content.
struct ContentId_5ad450
{
    ContentId_5ad450(const ContentId_5ad450& a_other) : unk00(a_other.unk00), unk04(a_other.unk04), unk08(a_other.unk08), unk18(a_other.unk18) {}
    ~ContentId_5ad450();  // callee at 0x125ad10

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    String_5ad450 unk08;  // 08
    String_5ad450 unk18;  // 18
};
static_assert(sizeof(ContentId_5ad450) == 0x28, "ContentId_5ad450 size");

// A piece of content with a number and a text.
struct InstalledContent_5ad450
{
    ContentId_5ad450 id;     // 00
    std::uint64_t    unk28;  // 28
    String_5ad450    text;   // 30
};
static_assert(sizeof(InstalledContent_5ad450) == 0x40, "InstalledContent_5ad450 size");

// The heap block of an engine array.
class ArrayStorage_5ad450
{
public:
    ArrayStorage_5ad450();   // callee at 0xce0cb0
    ~ArrayStorage_5ad450();  // callee at 0xce0f30

    void Free();  // callee at 0xce0ed0

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};

// The element count of an engine array.
class ArrayCount_5ad450
{
public:
    ArrayCount_5ad450();   // callee at 0xce0970
    ~ArrayCount_5ad450();  // callee at 0xce0ca0

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};

// An engine array that destroys its elements.
template <class T>
class Array_5ad450 : public ArrayStorage_5ad450, public ArrayCount_5ad450
{
public:
    ~Array_5ad450() { Clear(); }

    T& operator[](std::uint32_t a_index) { return static_cast<T*>(data)[a_index]; }

    void Clear()
    {
        if (data) {
            const std::uint32_t count = size;
            T*                  item = static_cast<T*>(data);
            for (std::uint32_t i = 0; i < count; ++i) {
                item->~T();
                ++item;
            }
            Free();
            size = 0;
        }
    }
};
static_assert(sizeof(Array_5ad450<ContentId_5ad450>) == 0x18, "Array_5ad450 size");

// Sends requests to the online service; the merged BNETRequester lacks this one.
class BNETRequester
{
public:
    std::uint64_t Function5f5e20(std::uint32_t a_kind, const BSPlatform::BSUserContentCollection& a_content);  // callee at 0x5f5e20

    static BNETRequester* instance_32049c0;  // data at 0x32049c0
};

void Function12762e0(BSPlatform::BSUserContentCollection& a_content);  // callee at 0x12762e0; empties the array at 0x150
void Function1275e80(BSPlatform::BSUserContentCollection& a_content, ContentId_5ad450 a_id, std::uint64_t a_number, const char* a_text);  // callee at 0x1275e80
void Function586e50(const BSPlatform::BSUserContentCollection& a_content);  // callee at 0x586e50
void Function5ae7b0(Array_5ad450<InstalledContent_5ad450>& a_installed, Array_5ad450<ContentId_5ad450>& a_missing);  // callee at 0x5ae7b0

// Takes the answer to a request for a collection.
struct CollectionCallback_5ad450
{
    static constexpr std::uint32_t kRequestKindDB = 0xDB;

    void operator()(BSPlatform::BNetResult a_result, std::uint64_t a_handle, const BSPlatform::BSUserContentCollection& a_content) const;  // compared: 0x5ad450
};
