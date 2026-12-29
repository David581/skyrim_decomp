// Source exposure: mixed (the pinned image listing; community headers and the sources labelled in the included headers).
// Code origin: original from the pinned image listing; the capture, the arrays and the string come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Entry_5aed00, Done_5aed00, capture, key, unk28, text, IsSet_125b1d0, Collect_5ae7b0, Request_5aeaf0, Finish_5aeed0, Function5aed00, a_key, a_entries, a_keys, a_done, a_size: GUESS(low)
// Capture584b00, BSString, BSTArray_ce0cb0, MemoryManager: from the included headers, labelled there
#pragma once

// Builds the standard library without exception handling, as std/GameAllocation_10ec50.h infers for the image.
#define _HAS_EXCEPTIONS 0

#include <cstddef>
#include <cstdint>
#include <functional>

#include "../../bscore/BSString_10d710.h"
#include "../../bscore/BSTArray_ce0cb0.h"
#include "../../bscore/MemoryManager.h"
#include "../../std/Lambda22f0981d_5ae5a0.h"

// Inferred: the game replaces the global allocation function, so that the standard library takes its memory from here.
inline void* operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

// One entry of the first list: a key, a value and a text.
struct Entry_5aed00
{
    Capture584b00 key;    // 00
    std::uint64_t unk28;  // 28
    BSString      text;   // 30
};
static_assert(sizeof(Entry_5aed00) == 0x40, "Entry_5aed00 size");

// What runs when the request is done; it keeps its own copy of the key.
struct Done_5aed00
{
    explicit Done_5aed00(const Capture584b00& a_key) : capture(a_key) {}
    void operator()() const;

    Capture584b00 capture;  // 00
};

bool IsSet_125b1d0(Capture584b00 a_key);                                                                   // callee at 0x125b1d0
void Collect_5ae7b0(BSTArray_ce0cb0<Entry_5aed00>& a_entries, BSTArray_ce0cb0<Capture584b00>& a_keys);    // callee at 0x5ae7b0
void Request_5aeaf0(BSTArray_ce0cb0<Capture584b00>& a_keys, std::function<void()> a_done);                 // callee at 0x5aeaf0
void Finish_5aeed0(Capture584b00 a_key);                                                                   // callee at 0x5aeed0

bool Function5aed00(Capture584b00 a_key);  // compared: 0x5aed00
