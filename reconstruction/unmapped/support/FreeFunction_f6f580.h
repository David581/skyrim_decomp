// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the listing. Stamped as a twin of matched 0xf6fd10 (unmapped/support/FreeFunction_f6fd10): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Entry_f6f580, HelperA_f6f580, HelperB_f6f580, Functionf6f580, unk00, field04, target, entry, fieldPtr: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

struct Entry_f6f580
{
    std::uint32_t unk00;    // 0x00
    std::uint32_t field04;  // 0x04
};

static_assert(offsetof(Entry_f6f580, field04) == 0x04, "field04 offset");

void HelperA_f6f580(void* target, Entry_f6f580* entry);

void HelperB_f6f580(std::uint32_t* fieldPtr, void* target);

void Functionf6f580(void* target, Entry_f6f580* entry);
