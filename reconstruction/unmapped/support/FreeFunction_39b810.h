// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing). Also the declarations of unmapped/support/FreeFunction_4a6710.h, labelled there.
// Code origin: original reconstruction from the pinned image listing.
// Function39b810, Context_39b810, state, unk00, unk10, source, Request_39b810, target, result, enabled, Dispatch_39b810, context, request: GUESS(low)
// Result_4a6710, Form_4a6710, Function4a6710: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_4a6710.h"

struct Context_39b810 {
    std::uint8_t unk00[8];    // 00
    Form_4a6710* source;      // 08
    std::uint8_t unk10[15];   // 10
    std::uint8_t state;        // 1F
};
static_assert(offsetof(Context_39b810, state) == 0x1F, "Context_39b810::state offset");

// What the dispatch gets: the argument, the form, what was found for the form, and the flag.
struct Request_39b810 {
    void* target;
    Form_4a6710* source;
    Result_4a6710* result;
    bool enabled;
};

extern "C" void Dispatch_39b810(Context_39b810* context, Request_39b810* request);

void Function39b810(Context_39b810* context, void* target, bool enabled);
