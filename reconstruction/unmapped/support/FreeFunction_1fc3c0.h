// Source exposure: mixed (pinned image listing; CrashLogger PDB name; CrashLogger PDB names; through TESObjectREFR_2df5b0.h, community declarations).
// Code origin: original, from the pinned image listing; name also from the CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IsReferencePersistent: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>

#include "../../skyrim_shared/refs/TESObjectREFR_2df5b0.h"

// HasFlagBit: GUESS(low)
inline bool HasFlagBit(std::uint16_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

bool IsReferencePersistent(TESObjectREFR* a_object);
