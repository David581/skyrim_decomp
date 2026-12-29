// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the text member comes from the included FreeFunction_ce7980.h.
// SPDX-License-Identifier: CC0-1.0
// Record_ce7a80, Parse_ce7e80, id, buffer, kNoID, a_text: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_ce7980.h"

// A number and a text. The merged Functionce7980 has the same members, but not this constructor.
struct Record_ce7a80
{
    static constexpr std::int32_t kNoID = -1;

    explicit Record_ce7a80(const char* a_text);  // compared: 0xce7a80

    void Parse_ce7e80(const char* a_text);  // callee at 0xce7e80, declared only

    std::int32_t id;      // 00
    Bufferce7980 buffer;  // 08
};
static_assert(offsetof(Record_ce7a80, buffer) == 0x8, "buffer offset");
