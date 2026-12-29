// Source exposure: mixed (the pinned image listing; community declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; the string class comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function5a9610, the _5a9610 types, their members and Function15bb460: GUESS(low) STANDIN
// BSString: from the included header, labelled there
#pragma once

#include "../../bscore/BSString_10d710.h"

#include <cstddef>
#include <cstdint>
#include <memory>
#include <vector>

// What a request brings back.
struct Reply_5a9610
{
    std::uint64_t unk00;  // 00
    const char*   name;   // 08
    std::uint64_t unk10;  // 10
    std::int32_t  kind;   // 18
};
static_assert(offsetof(Reply_5a9610, kind) == 0x18, "Reply_5a9610::kind offset");

// Names a piece of content.
struct Content_5a9610
{
    explicit Content_5a9610(const char* a_name);  // callee at 0x125ac30
    ~Content_5a9610();                            // callee at 0x125ad10

    std::uint32_t unk00;   // 00
    std::uint32_t unk04;   // 04
    BSString      first;   // 08
    BSString      second;  // 18
};
static_assert(sizeof(Content_5a9610) == 0x28, "Content_5a9610 size");

// A string that is set up by the function at 0x10c3b0.
struct Text_5a9610 : BSString
{
    Text_5a9610() { Function10c3b0(); }

    void Function10c3b0();  // callee at 0x10c3b0
};

void CopySecondText_5a9610(Content_5a9610 a_content, Text_5a9610* a_result);  // callee at 0x588950
void Function15bb460(std::uint32_t a_id, std::vector<const BSString*>& a_arguments,
    std::int32_t a_status);  // callee at 0x15bb460

bool Function5a9610(std::shared_ptr<Reply_5a9610> a_reply);  // compared: 0x5a9610
