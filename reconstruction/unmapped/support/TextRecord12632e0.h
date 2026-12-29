// Source exposure: mixed (CrashLogger PDB names in the included headers; the pinned image listing).
// Code origin: written from the pinned image listing; the form follows the merged Function1263460 (unmapped/support/TextRecord1263460.cpp), the texts are from RecordText1263460.h, which follows the merged unmapped/support/FreeFunction_13ecab0.h
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Function12632e0, from Function1263460 (unmapped/support/TextRecord1263460.cpp)
// TextRecord12632e0: GUESS(low) STANDIN; what the record describes is unknown
// Function12632e0, a_memory, a_source: GUESS(low)
// unk000, text008, text0F0: GUESS(low); a value and texts of unknown meaning
// RecordText1263460, InlineText12716a0, InlineText12718b0: GUESS(low); declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../buffers/InlineText12716a0.h"
#include "../buffers/InlineText12718b0.h"
#include "RecordText1263460.h"

// A value and two texts.
struct TextRecord12632e0
{
    std::uint64_t                        unk000;   // 000
    RecordText1263460<InlineText12718b0> text008;  // 008 (size 0xE8)
    RecordText1263460<InlineText12716a0> text0F0;  // 0F0 (size 0x820)
};
static_assert(offsetof(TextRecord12632e0, text008) == 0x008, "TextRecord12632e0::text008 offset");
static_assert(offsetof(TextRecord12632e0, text0F0) == 0x0F0, "TextRecord12632e0::text0F0 offset");
static_assert(sizeof(TextRecord12632e0) == 0x910, "TextRecord12632e0 size");

// Makes a copy of a_source in the memory given and returns it.
TextRecord12632e0* Function12632e0(void* a_memory, const TextRecord12632e0& a_source);  // compared: 0x12632e0
