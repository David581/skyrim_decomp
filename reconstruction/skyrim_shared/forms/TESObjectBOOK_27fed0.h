// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// TESObjectBOOK, OBJ_BOOK, data, flags, teaches, kAdvancesActorValue, ActorValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetSkill27fed0, SetFlagBit280ea0, BookFlagByte, Raise, Lower, IsRaised, bits, formPrefix, unk01, unk08: GUESS(low)
// Adapted bodies: none
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/SKSE/Impl/PCH.h:272, for the flag byte helper (raise, lower, test) (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
#pragma once

#include <cstddef>
#include <cstdint>

struct BookFlagByte
{
    void Raise(std::uint8_t a_bit) { bits |= a_bit; }
    void Lower(std::uint8_t a_bit) { bits &= static_cast<std::uint8_t>(~a_bit); }
    bool IsRaised(std::uint8_t a_bit) const { return (bits & a_bit) == a_bit; }

    std::uint8_t bits;
};

struct OBJ_BOOK
{
    // Sets or clears the flag with the given index; callee at 0x280ea0, not compared here.
    void SetFlagBit280ea0(std::int32_t bitIndex, bool raise);

    // 00
    BookFlagByte flags;
    std::uint8_t unk01[0x7];
    // 08
    std::int32_t teaches;
    std::uint32_t unk0C;
};
static_assert(sizeof(OBJ_BOOK) == 0x10, "book data size");

class TESObjectBOOK
{
public:
    // Stores a skill index when it is in range, or clears the stored one when given the none value.
    void SetSkill27fed0(std::int32_t a_skill);  // compared: 0x27fed0

    // 00
    std::uint8_t formPrefix[0x110];
    // 110
    OBJ_BOOK data;
};
static_assert(offsetof(TESObjectBOOK, data) == 0x110, "book data offset");
