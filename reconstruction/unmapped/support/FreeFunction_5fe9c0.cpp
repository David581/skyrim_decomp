// Source exposure: mixed (the pinned image listing; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing; ReadBytes_5fe9c0 follows the merged unmapped/support/FreeFunction_5fe960.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: ReadBytes_5fe9c0, from Function5fe960 in unmapped/support/FreeFunction_5fe960.cpp (this project)
// 0x5fe9c0 Function5fe9c0
// CI hash: 0x5fe9c0 ?Function5fe9c0@@YA_NAEAUText_5fe9c0@@AEAPEBEAEA_K@Z
// startRemaining, startCursor, length, buffer, characters, complete: GUESS(low)
#include "FreeFunction_5fe9c0.h"

// Empties a_out, then reads a length of two bytes and as many characters into it. When characters are missing, the cursor goes
// back to the start.
// NOTE: original answers false for a length of zero too, and leaves the cursor behind the length then.
bool Function5fe9c0(Text_5fe9c0& a_out, const std::uint8_t*& a_cursor, std::uint64_t& a_remaining)
{
    // literal: OBSERVED; empty string
    a_out.Set("");
    const std::uint64_t       startRemaining = a_remaining;
    const std::uint8_t* const startCursor = a_cursor;
    std::uint16_t             length;
    bool                      complete = false;
    if (ReadBytes_5fe9c0(&length, sizeof(length), a_cursor, a_remaining) && length != 0) {
        AutoScrapBuffer buffer(length + 1, kScratchAlignment);
        complete = ReadBytes_5fe9c0(buffer.QPtr(), length, a_cursor, a_remaining);
        if (complete) {
            char* const characters = static_cast<char*>(buffer.QPtr());
            characters[length] = 0;
            a_out.Set10d710(characters);
        } else {
            a_remaining = startRemaining;
            a_cursor = startCursor;
        }
    }
    return complete;
}
