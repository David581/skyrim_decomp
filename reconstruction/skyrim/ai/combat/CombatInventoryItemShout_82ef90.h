// Source exposure: mixed (the pinned image listing; CrashLogger PDB; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatInventoryItemShout, GetMagic, MagicItem: CRASHLOGGER_PDB(59818@2026.10.24)
// TESShout, Variation, TESWordOfPower, SpellItem, variations, word, spell, recoveryTime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function387e20, shout, unk00, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class MagicItem
{
};

class TESWordOfPower;

class SpellItem : public MagicItem
{
};

class TESShout
{
public:
    struct Variation
    {
        TESWordOfPower* word;
        SpellItem* spell;
        float recoveryTime;
    };

    std::int32_t Function387e20() const;

    std::uint64_t unk00[12];
    Variation variations[3];
};
static_assert(sizeof(TESShout::Variation) == 0x18, "TESShout::Variation size");
static_assert(offsetof(TESShout, variations) == 0x60, "TESShout::variations offset");

class CombatInventoryItemShout
{
public:
    MagicItem* GetMagic() const;

    std::uint64_t unk00;
    std::uint64_t unk08;
    TESShout* shout;
};
static_assert(offsetof(CombatInventoryItemShout, shout) == 0x10, "CombatInventoryItemShout::shout offset");
