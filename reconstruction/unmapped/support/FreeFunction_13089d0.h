// Source exposure: binary-analysis (the pinned image listing).
// Code origin: partial layouts adapted from unmapped/support/FreeFunction_1308c90.h at cf9a3ff444 (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Record_13089d0, Holder_13089d0, Function13089d0, field48, lock, record, unk00, unk20, a_self: GUESS(low) STANDIN
// Adapted bodies: none. The included header supplies the guard, text accessor and pointer template.
#pragma once

#include "FreeFunction_1308c90.h"

struct Record_13089d0
{
    std::uint8_t       unk00[72];  // 000
    InlineText_1308c90 field48;    // 48
};
static_assert(offsetof(Record_13089d0, field48) == 0x48, "Record text offset");

struct Holder_13089d0
{
    std::uint8_t                      unk00[24];  // 00
    Lock_1308c90                      lock;       // 18
    std::uint8_t                      unk20[16];  // 20
    UniquePtr_1308c90<Record_13089d0> record;     // 30
};
static_assert(offsetof(Holder_13089d0, lock) == 0x18, "Lock offset");
static_assert(offsetof(Holder_13089d0, record) == 0x30, "Record pointer offset");

const char* Function13089d0(Holder_13089d0* a_self);  // compared: 0x13089d0
