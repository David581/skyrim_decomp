// Source exposure: binary-analysis (the pinned image listing) and CommonLibSSE-NG declarations.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ArrowProjectile, MagicItem::SetCostliestEffect: CRASHLOGGER_PDB(59818@2026.10.24)
// spell, avEffect, EffectSetting, MagicItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function7fe1a0, unk00, unk168: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class EffectSetting;

class MagicItem {
public:
    EffectSetting* SetCostliestEffect();
};

class ArrowProjectile {
public:
    void Function7fe1a0(MagicItem* a_spell);

    std::uint64_t unk00[0x160 / 8];
    MagicItem* spell;
    std::uint64_t unk168;
    EffectSetting* avEffect;
};

static_assert(offsetof(ArrowProjectile, spell) == 0x160, "spell offset");
static_assert(offsetof(ArrowProjectile, avEffect) == 0x170, "avEffect offset");
