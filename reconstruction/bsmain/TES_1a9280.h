// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and the labelled names only
// TES: STANDIN EXE_RTTI; a unit-local partial view with gap arrays between the labelled members
// TESWorldSpace: EXE_RTTI
// allowUnusedPurge, worldSpace: CRASHLOGGER_PDB(59818@2026.10.24)
// unk2A8: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared there as a pointer, counted here as a 32-bit value
// Function1a9280, Function1aa2d0, Function1aa2e0, Function1a2610, gap000, gap13D, gap150: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESWorldSpace;

class TES
{
public:
    // Sets whether unused cells may be purged.
    void Function1a9280(bool a_allow);
    void Function1aa2d0();
    void Function1aa2e0();
    TESWorldSpace* Function1a2610() const;

    std::uint8_t gap000[0x13C];
    bool allowUnusedPurge;  // 13C
    std::uint8_t gap13D[0xB];
    TESWorldSpace* worldSpace;  // 148
    std::uint8_t gap150[0x158];
    // The CrashLogger layout records a pointer here; the functions of this unit count with it as a 32-bit value.
    std::uint32_t unk2A8;  // 2A8
};
static_assert(offsetof(TES, allowUnusedPurge) == 0x13C, "allowUnusedPurge offset");
static_assert(offsetof(TES, worldSpace) == 0x148, "worldSpace offset");
static_assert(offsetof(TES, unk2A8) == 0x2A8, "unk2A8 offset");
