// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RequestReport582fe0, Run, request, Request582fe0, code, unk04, text, size, FindItem582fe0, a_name, kReportId582fe0, g_owner32049c0: GUESS(low) STANDIN
// Item582c40, Function5835c0, a_id, a_code: GUESS(low) STANDIN; FreeFunction_582c40.h declares the class without its members
// g_items3210e40: from FreeFunction_582c40.h, labelled there
// StringRef583570, Function583570: from FreeFunction_583570.h, labelled there
// Owner_5f57c0, Function5f57c0: from FreeFunction_5f57c0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/FreeFunction_582c40.h"
#include "unmapped/support/FreeFunction_583570.h"
#include "unmapped/support/FreeFunction_5f57c0.h"

// An entry of the global list, found by its name.
class Item582c40 : public StringRef583570
{
public:
    void Function5835c0(std::uint32_t a_id, std::uint32_t a_code);  // callee at 0x5835c0
};

// What was asked for: a name or other text, its size and a code.
struct Request582fe0
{
    std::uint32_t code;   // 00
    std::uint32_t unk04;  // 04
    const char*   text;   // 08
    std::uint32_t size;   // 10
};
static_assert(offsetof(Request582fe0, text) == 0x08, "Request582fe0::text offset");
static_assert(offsetof(Request582fe0, size) == 0x10, "Request582fe0::size offset");

// Reports a request to the entry it names. guess: a callback that holds only the request.
class RequestReport582fe0
{
public:
    void Run();  // compared: 0x582fe0

    Request582fe0* request;  // 00
};

extern Owner_5f57c0* g_owner32049c0;  // data at 0x32049c0
