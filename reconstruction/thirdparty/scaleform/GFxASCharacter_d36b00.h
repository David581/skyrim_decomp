// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community member names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxASCharacter, GFxMovieRoot: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); unit-local partial copies
// GFxMovieRoot::flags: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxASCharacter::unk0B8, GFxASCharacter::unk0C0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxASCharacter::Functiond36b00, GFxASCharacter::flags, GFxMovieRoot::unk2B68, HasFlagBit, gap0000, gap25E4, gap00, gapC8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GFxASCharacter;

// Unit-local partial copy: only the root flags and the unk2B68 slot this unit uses.
class GFxMovieRoot
{
public:
    // True if bit a_bit of the root flags is set.
    bool HasFlagBit(std::uint32_t a_bit) const
    {
        return ((flags >> a_bit) & 1u) != 0;
    }

    std::uint8_t gap0000[0x25E0];
    std::uint32_t flags;  // 25E0
    std::uint8_t gap25E4[0x584];
    GFxASCharacter* unk2B68;  // 2B68
};
static_assert(offsetof(GFxMovieRoot, flags) == 0x25E0, "GFxMovieRoot::flags offset");
static_assert(offsetof(GFxMovieRoot, unk2B68) == 0x2B68, "GFxMovieRoot::unk2B68 offset");

// Unit-local partial copy: only the two links and the flags word this unit uses.
class GFxASCharacter
{
public:
    // True if bit a_bit of the character flags is set.
    bool HasFlagBit(std::uint32_t a_bit) const
    {
        return ((flags >> a_bit) & 1u) != 0;
    }

    void Functiond36b00(GFxMovieRoot* a_movieRoot);

    std::uint8_t gap00[0xB8];
    GFxASCharacter* unk0B8;  // B8
    GFxASCharacter* unk0C0;  // C0
    std::uint8_t gapC8[0x20];
    std::uint32_t flags;  // E8
};
static_assert(offsetof(GFxASCharacter, unk0B8) == 0xB8, "GFxASCharacter::unk0B8 offset");
static_assert(offsetof(GFxASCharacter, flags) == 0xE8, "GFxASCharacter::flags offset");
