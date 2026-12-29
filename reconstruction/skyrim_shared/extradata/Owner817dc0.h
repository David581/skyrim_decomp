// Source exposure: mixed (CrashLogger PDB names and layout; the merged unit ExtraGuardedRefData_1869c0 and its header; the pinned image listing).
// Code origin: adapted from the merged twin 0x1869c0 (ExtraGuardedRefData::Load); class, member names and types from the PDB layout and the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner817dc0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the class is CombatMember, the name here follows the file
// memberHandle, groupStrengthUpdateTimer, threatValue: CRASHLOGGER_PDB(59818@2026.10.24); the PDB types memberHandle as a handle of an actor
// LoadGame, a_buffer: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/extradata/ExtraGuardedRefData_1869c0.h"

// One actor of a combat group.
struct Owner817dc0
{
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // compared: 0x817dc0

    std::uint32_t memberHandle;              // 00
    float         groupStrengthUpdateTimer;  // 04
    float         threatValue;               // 08
};
static_assert(sizeof(Owner817dc0) == 0xC, "CombatMember size");
