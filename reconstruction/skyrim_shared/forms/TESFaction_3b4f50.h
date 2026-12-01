// Source exposure: mixed (pinned image listing; CrashLogger PDB layout; community headers).
// Code origin: original, from the pinned image listing; layout from the CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESFaction, TESFaction::Function3b4f50: GUESS(low)
// TESFormBase, TESFullNameBase: GUESS(low); stand-ins for the bases before the reaction base
// TESReactionForm, TESReactionForm::GetReaction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// base offsets 0x00 0x20 0x30 and size 0x100: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESReactionForm_1f00f0.h"

class TESFormBase
{
public:
    virtual ~TESFormBase() = default;  // 00
    std::uint64_t unk08[3];            // 08
};
static_assert(sizeof(TESFormBase) == 0x20, "TESFormBase size");

class TESFullNameBase
{
public:
    virtual ~TESFullNameBase() = default;  // 00
    std::uint64_t unk08;                   // 08
};
static_assert(sizeof(TESFullNameBase) == 0x10, "TESFullNameBase size");

class TESFaction : public TESFormBase, public TESFullNameBase, public TESReactionForm
{
public:
    // Forwards to the reaction lookup of the TESReactionForm base at 0x30; the call adjusts this by that offset.
    std::int32_t Function3b4f50(TESForm* a_form);

    std::uint8_t unk50[0xB0];  // 50, unrecovered tail of the form
};
static_assert(offsetof(TESFaction, unk50) == 0x50, "TESFaction tail offset");
