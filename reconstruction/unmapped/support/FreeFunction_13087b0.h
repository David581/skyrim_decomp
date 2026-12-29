// Source exposure: binary-analysis (the pinned image listing).
// Code origin: partial layouts adapted from unmapped/support/FreeFunction_1308c90.h at cf9a3ff444 (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Record_13087b0, Holder_13087b0, Function13087b0, field2d0, lock, record, unk00, unk20, a_self: GUESS(low) STANDIN
// Adapted bodies: none. The included header supplies the guard, text accessor and pointer template.
#pragma once

#include "FreeFunction_1308c90.h"

struct Record_13087b0
{
    std::uint8_t       unk00[720];  // 000
    InlineText_1308c90 field2d0;    // 2d0
};
static_assert(offsetof(Record_13087b0, field2d0) == 0x2d0, "Record text offset");

struct Holder_13087b0
{
    std::uint8_t                      unk00[24];  // 00
    Lock_1308c90                      lock;       // 18
    std::uint8_t                      unk20[16];  // 20
    UniquePtr_1308c90<Record_13087b0> record;     // 30
};
static_assert(offsetof(Holder_13087b0, lock) == 0x18, "Lock offset");
static_assert(offsetof(Holder_13087b0, record) == 0x30, "Record pointer offset");

const char* Function13087b0(Holder_13087b0* a_self);  // compared: 0x13087b0
