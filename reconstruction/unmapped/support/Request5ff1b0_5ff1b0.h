// Source exposure: mixed (the pinned image listing; the sources that bscore/BSScrapArray.h and FreeFunction_5f4380.h name).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Request5ff1b0, Key5ff1b0, Source5ff1b0, Item5ff1b0: GUESS(low) STANDIN; a request to the online service that waits for its answer, what it asks about, the shared object it was made with, and the unknown element of its list
// owner, source, callback, key, items, a_owner, a_source, a_callback, a_key, unk00 to unk88: GUESS(low)
// BSTArray: from bscore/BSScrapArray.h; String_5f4380: from FreeFunction_5f4380.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <memory>

#include "FreeFunction_5f4380.h"
#include "bscore/BSScrapArray.h"

struct Source5ff1b0;
struct Item5ff1b0;

template <>
BSTArray<Item5ff1b0*>::~BSTArray();  // callee at 0x1c6510

// Two numbers and two texts that name a piece of content.
struct Key5ff1b0
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    String_5f4380 unk08;  // 08
    String_5f4380 unk18;  // 18
};
static_assert(sizeof(Key5ff1b0) == 0x28, "Key5ff1b0 size");

class Request5ff1b0
{
public:
    Request5ff1b0(void* a_owner, std::shared_ptr<Source5ff1b0> a_source, std::function<void()> a_callback, const Key5ff1b0& a_key);  // compared: 0x5ff1b0

    void*                         owner;     // 00
    std::shared_ptr<Source5ff1b0> source;    // 08
    std::function<void()>         callback;  // 18
    std::int32_t                  unk58;     // 58
    bool                          unk5C;     // 5C
    std::uint16_t                 unk5E;     // 5E
    std::uint64_t                 unk60;     // 60
    std::uint64_t                 unk68;     // 68
    BSTArray<Item5ff1b0*>         items;     // 70
    std::uint64_t                 unk88;     // 88
    Key5ff1b0                     key;       // 90
};
static_assert(offsetof(Request5ff1b0, callback) == 0x18, "Request5ff1b0::callback offset");
static_assert(offsetof(Request5ff1b0, items) == 0x70, "Request5ff1b0::items offset");
static_assert(sizeof(Request5ff1b0) == 0xB8, "Request5ff1b0 size");
