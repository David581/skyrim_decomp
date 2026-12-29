// Source exposure: binary-analysis (the pinned image listing).
// Code origin: partial layouts adapted from unmapped/support/FreeFunction_1308c90.h at cf9a3ff444 (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Session_1308d00, Holder_1308d00, Function1308d00, field808, lock, session, unk00, a_self: GUESS(low) STANDIN
// Adapted bodies: none. The included header supplies the guard, text accessor and pointer template.
#pragma once

#include "FreeFunction_1308c90.h"

struct Session_1308d00
{
    std::uint8_t       unk00[2056];  // 000
    InlineText_1308c90 field808;     // 808
};
static_assert(offsetof(Session_1308d00, field808) == 0x808, "Session text offset");

struct Holder_1308d00
{
    std::uint8_t                       unk00[24];  // 00
    Lock_1308c90                       lock;       // 18
    UniquePtr_1308c90<Session_1308d00> session;    // 20
};
static_assert(offsetof(Holder_1308d00, lock) == 0x18, "Lock offset");
static_assert(offsetof(Holder_1308d00, session) == 0x20, "Session pointer offset");

const char* Function1308d00(Holder_1308d00* a_self);  // compared: 0x1308d00
