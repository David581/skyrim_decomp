// Source exposure: mixed (the pinned image listing; community declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; the string class comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5a9610 Function5a9610
// Adapted bodies: BSString::BSString(const BSString&) and BSString::c_str, as credited in bscore/BSString_10d710.h
#include "FreeFunction_5a9610.h"

// Handles the reply to a request about a piece of content: shows message 62 with the content's second text.
// The status is -1 for two of the reply kinds and 0 otherwise.
bool Function5a9610(std::shared_ptr<Reply_5a9610> a_reply)
{
    std::int32_t status = 0;
    if (a_reply->kind == 0x4B || a_reply->kind == 0x31) {
        status = -1;
    }
    // literal: OBSERVED; empty string
    const Content_5a9610 content(a_reply->name ? a_reply->name : "");
    Text_5a9610 text;
    CopySecondText_5a9610(content, &text);
    const BSString*              argument = &text;
    std::vector<const BSString*> arguments;
    arguments.push_back(argument);
    Function15bb460(62, arguments, status);
    return true;
}
