// Source exposure: mixed (community declarations and sibling names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSString, MemoryManager: from the included headers, labelled there
// Function58c8b0, Function5869a0, ContentKey_58c8b0, ContentReply_58c8b0, ContentItem_58c8b0, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, name, key, unkNN, g_items3210e88, a_key, a_reply, a_other, a_size, item: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <map>
#include <string>

#include "../../bscore/BSString_10d710.h"
#include "../../bscore/MemoryManager.h"

// What tells one piece of content from the others: two numbers and two texts.
struct ContentKey_58c8b0
{
    // Copies the numbers and the texts.
    ContentKey_58c8b0(const ContentKey_58c8b0& a_other) : unk00(a_other.unk00), unk04(a_other.unk04), unk08(a_other.unk08), name(a_other.name) {}
    ~ContentKey_58c8b0();  // callee at 0x125ad10

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    BSString      unk08;  // 08
    BSString      name;   // 18
};
static_assert(sizeof(ContentKey_58c8b0) == 0x28, "ContentKey_58c8b0 size");

// What the server says about a piece of content. Partial view.
struct ContentReply_58c8b0
{
    std::uint64_t     unk00[0x16];  // 00
    ContentKey_58c8b0 key;          // B0
};
static_assert(offsetof(ContentReply_58c8b0, key) == 0xB0, "ContentReply_58c8b0::key offset");

// A listed piece of content. Partial view.
class ContentItem_58c8b0
{
public:
    explicit ContentItem_58c8b0(const ContentReply_58c8b0& a_reply);  // callee at 0x590080

    virtual ~ContentItem_58c8b0();                                // 00
    virtual void Slot01();                                        // 01
    virtual void Slot02();                                        // 02
    virtual void Slot03();                                        // 03
    virtual void Slot04();                                        // 04
    virtual void Slot05();                                        // 05
    virtual void Slot06();                                        // 06
    virtual void Slot07(const ContentReply_58c8b0& a_reply);      // 07; presumably takes over what the reply says

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    std::uint64_t unkC0;  // C0
    std::uint64_t unkC8;  // C8
    std::uint64_t unkD0;  // D0
    std::uint64_t unkD8;  // D8
    std::uint64_t unkE0;  // E0
    std::uint64_t unkE8;  // E8
    std::uint64_t unkF0;  // F0
};
static_assert(sizeof(ContentItem_58c8b0) == 0xF8, "ContentItem_58c8b0 size");

ContentItem_58c8b0* Function5869a0(const ContentKey_58c8b0& a_key);  // callee at 0x5869a0

extern std::map<std::string, ContentItem_58c8b0*> g_items3210e88;  // data at 0x3210e88; the listed content by name

ContentItem_58c8b0* Function58c8b0(const ContentReply_58c8b0& a_reply);  // compared: 0x58c8b0
