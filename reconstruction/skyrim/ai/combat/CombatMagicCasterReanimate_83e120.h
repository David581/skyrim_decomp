// Source exposure: mixed (the pinned image listing and its RTTI; community declarations and sibling symbol-file names through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x83c550 (reconstruction/unmapped/support/Obj83c550.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatMagicCasterReanimate: EXE_RTTI
// CombatMagicCaster, CombatInventoryItemMagic, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CasterFactory83e120, Function83e120, Function83e4a0, Function83e7b0, Function83eaa0, Function83ed20, unk18, unk20, unk28, a_item, a_size: GUESS(low) STANDIN; each factory belongs to one of the CombatInventoryItemMagicT<kind, CombatMagicCasterReanimate> instantiations its registration layout names; which one is not established
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "skyrim/ai/combat/CombatMagicCaster.h"

class CombatMagicCasterReanimate : public CombatMagicCaster
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    explicit CombatMagicCasterReanimate(CombatInventoryItemMagic* a_item);

    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};
static_assert(sizeof(CombatMagicCasterReanimate) == 0x30, "the allocation size the factories request");

class CasterFactory83e120
{
public:
    static CombatMagicCasterReanimate* Function83e120(CombatInventoryItemMagic* a_item);
    static CombatMagicCasterReanimate* Function83e4a0(CombatInventoryItemMagic* a_item);
    static CombatMagicCasterReanimate* Function83e7b0(CombatInventoryItemMagic* a_item);
    static CombatMagicCasterReanimate* Function83eaa0(CombatInventoryItemMagic* a_item);
    static CombatMagicCasterReanimate* Function83ed20(CombatInventoryItemMagic* a_item);
};
