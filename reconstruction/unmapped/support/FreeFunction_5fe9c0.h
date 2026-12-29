// Source exposure: mixed (the pinned image listing; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing; ReadBytes_5fe9c0 follows the merged unmapped/support/FreeFunction_5fe960.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ReadBytes_5fe9c0, from Function5fe960 in unmapped/support/FreeFunction_5fe960.cpp (this project)
// Function5fe9c0, ReadBytes_5fe9c0, a_out, a_cursor, a_remaining, a_target, a_size, ok: GUESS(low)
// Text_5fe9c0, Text_5fe9c0::Set10d710, a_text, a_length: GUESS(low) STANDIN
// String_610d20, Set, AutoScrapBuffer, QPtr, kScratchAlignment: from unmapped/support/FreeFunction_610d20.h and bscore/AutoScrapBuffer_117f070.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "FreeFunction_610d20.h"
#include "bscore/AutoScrapBuffer_117f070.h"

// The text of FreeFunction_610d20.h with the separate function that this unit calls.
struct Text_5fe9c0 : public String_610d20
{
    bool Set10d710(const char* a_text, std::uint32_t a_length = 0);  // callee at 0x10d710
};
static_assert(sizeof(Text_5fe9c0) == 0x10, "Text_5fe9c0 size");

// Copies a_size bytes from the cursor and moves it on. Does nothing when fewer bytes remain, and says so.
inline bool ReadBytes_5fe9c0(void* a_target, std::size_t a_size, const std::uint8_t*& a_cursor, std::uint64_t& a_remaining)
{
    const bool ok = a_remaining >= a_size;
    if (ok) {
        std::memcpy(a_target, a_cursor, a_size);
        a_remaining -= a_size;
        a_cursor += a_size;
    }
    return ok;
}

bool Function5fe9c0(Text_5fe9c0& a_out, const std::uint8_t*& a_cursor, std::uint64_t& a_remaining);  // compared: 0x5fe9c0
