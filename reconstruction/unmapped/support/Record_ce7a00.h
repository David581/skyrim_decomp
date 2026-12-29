// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction from the pinned image listing, stamped as a twin of 0xce7980 (unmapped/support/FreeFunction_ce7980); names replaced by placeholders; the member type and the callees come from the included header of the twin.
// SPDX-License-Identifier: CC0-1.0
// Record_ce7a00, id, buffer, kNoID, a_id, a_value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_ce7980.h"

// A number and a text. The merged Functionce7980 has the same members, but not these constructors.
struct Record_ce7a00
{
    static constexpr std::int32_t kNoID = -1;

    Record_ce7a00(std::uint64_t a_id, const char* a_value);  // compared: 0xce7a00

    std::int32_t id;      // 00
    Bufferce7980 buffer;  // 08
};
static_assert(offsetof(Record_ce7a00, buffer) == 0x8, "buffer offset");
