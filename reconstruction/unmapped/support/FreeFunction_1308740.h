// Source exposure: binary-analysis (the pinned image listing).
// Code origin: partial layouts adapted from unmapped/support/FreeFunction_1308c90.h at cf9a3ff444 (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Session_1308740, Holder_1308740, Function1308740, field8d0, lock, session, unk00, a_self: GUESS(low) STANDIN
// Adapted bodies: none. The included header supplies the guard, text accessor and pointer template.
#pragma once

#include "FreeFunction_1308c90.h"

struct Session_1308740
{
    std::uint8_t       unk00[2256];  // 000
    InlineText_1308c90 field8d0;     // 8d0
};
static_assert(offsetof(Session_1308740, field8d0) == 0x8d0, "Session text offset");

struct Holder_1308740
{
    std::uint8_t                       unk00[24];  // 00
    Lock_1308c90                       lock;       // 18
    UniquePtr_1308c90<Session_1308740> session;    // 20
};
static_assert(offsetof(Holder_1308740, lock) == 0x18, "Lock offset");
static_assert(offsetof(Holder_1308740, session) == 0x20, "Session pointer offset");

const char* Function1308740(Holder_1308740* a_self);  // compared: 0x1308740
