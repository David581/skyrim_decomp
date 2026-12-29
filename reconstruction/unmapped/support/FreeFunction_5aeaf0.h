// Source exposure: mixed (community declarations, CrashLogger PDB names and sibling names through the included headers; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400872f0.cpp:10 resembles operator new (found by the origin check after drafting; not opened, nothing was adapted from it; CC0-1.0)
// BSPlatform, BNetResult, BSUserContent: EXE_RTTI; the names stand in the type names of the callables; the numbers of BNetResult are not known
// BSTArray, BSString, MemoryManager: from the included headers, labelled there
// Function5aeaf0, ContentKey_5aeaf0, ContentAnswer_5aeaf0, done, remaining, Platform31e0138, Answer, Function1254ab0, g_platform31e0138, unk00, unk04, unk08, unk18, a_keys, a_done, a_remaining, a_result, a_requestId, a_content, a_key, a_answer, a_other, a_size: GUESS(low)
#pragma once

// This header comes first: it turns off the exception handling of the standard library and has the game's operator new.
#include "../../std/GameAllocation_10ec50.h"

#include <cstddef>
#include <cstdint>
#include <functional>

#include "../../bscore/BSScrapArray.h"
#include "../../bscore/BSString_10d710.h"
#include "../../bscore/MemoryManager.h"

namespace BSPlatform
{
    enum BNetResult : int;
    class BSUserContent;
}

// What tells one piece of content from the others: two numbers and two texts.
struct ContentKey_5aeaf0
{
    // Copies the numbers and the texts.
    ContentKey_5aeaf0(const ContentKey_5aeaf0& a_other) : unk00(a_other.unk00), unk04(a_other.unk04), unk08(a_other.unk08), unk18(a_other.unk18) {}
    ~ContentKey_5aeaf0();  // callee at 0x125ad10

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    BSString      unk08;  // 08
    BSString      unk18;  // 18
};
static_assert(sizeof(ContentKey_5aeaf0) == 0x28, "ContentKey_5aeaf0 size");

// Takes the answer for one piece of content. presumably counts it and calls the last step after the last one.
struct ContentAnswer_5aeaf0
{
    // Keeps the last step and the number of open answers.
    ContentAnswer_5aeaf0(const std::function<void()>& a_done, std::uint32_t* a_remaining) : done(a_done), remaining(a_remaining) {}

    void operator()(BSPlatform::BNetResult a_result, std::uint64_t a_requestId, const BSPlatform::BSUserContent& a_content) const;  // declared only

    std::function<void()> done;       // 00
    std::uint32_t*        remaining;  // 40
};
static_assert(sizeof(ContentAnswer_5aeaf0) == 0x48, "ContentAnswer_5aeaf0 size");

// The online services; only the function called here is declared. The merged headers of this name lack it.
class Platform31e0138
{
public:
    using Answer = std::function<void(BSPlatform::BNetResult, std::uint64_t, const BSPlatform::BSUserContent&)>;

    std::uint64_t Function1254ab0(ContentKey_5aeaf0 a_key, Answer a_answer);  // callee at 0x1254ab0
};

extern Platform31e0138* g_platform31e0138;  // data at 0x31e0138

void Function5aeaf0(const BSTArray<ContentKey_5aeaf0>& a_keys, std::function<void()> a_done);  // compared: 0x5aeaf0
