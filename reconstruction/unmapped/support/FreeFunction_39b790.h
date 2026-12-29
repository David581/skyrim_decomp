// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing). Also the declarations of unmapped/support/FreeFunction_4a6710.h, labelled there.
// Code origin: original reconstruction from the pinned image listing.
// Function39b790, Context39b790, mode, unk00, unk10, source, Request39b790, argument, result, flag, dispatch39b790, context, request: GUESS(low)
// Result_4a6710, Form_4a6710, Function4a6710: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_4a6710.h"

struct Context39b790 {
    std::uint8_t unk00[8];    // 00
    Form_4a6710* source;      // 08
    std::uint8_t unk10[15];   // 10
    std::uint8_t mode;        // 1F
};
static_assert(offsetof(Context39b790, mode) == 0x1F, "Context39b790::mode offset");

// What the dispatch gets: the argument, the form, what was found for the form, and the flag.
struct Request39b790 {
    void* argument;
    Form_4a6710* source;
    Result_4a6710* result;
    unsigned char flag;
};

extern "C" void dispatch39b790(Context39b790* context, Request39b790* request);

void Function39b790(Context39b790* context, void* argument, unsigned char flag);
