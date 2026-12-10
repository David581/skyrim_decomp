// Source exposure: mixed (the pinned image listing and its RTTI; community declarations and sibling symbol-file names through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x83c550 (reconstruction/unmapped/support/Obj83c550.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatMagicCasterCloak: EXE_RTTI
// CombatMagicCaster, CombatInventoryItemMagic, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CasterFactory8438b0, Function8438b0, Function843ba0, Function843e30, Function844140, Function8443e0, unk18, a_item, a_size: GUESS(low) STANDIN; each factory belongs to one of the CombatInventoryItemMagicT<kind, CombatMagicCasterCloak> instantiations its registration layout names; which one is not established
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "skyrim/ai/combat/CombatMagicCaster.h"

class CombatMagicCasterCloak : public CombatMagicCaster
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    explicit CombatMagicCasterCloak(CombatInventoryItemMagic* a_item);

    std::uint64_t unk18;  // 18
};
static_assert(sizeof(CombatMagicCasterCloak) == 0x20, "the allocation size the factories request");

class CasterFactory8438b0
{
public:
    static CombatMagicCasterCloak* Function8438b0(CombatInventoryItemMagic* a_item);
    static CombatMagicCasterCloak* Function843ba0(CombatInventoryItemMagic* a_item);
    static CombatMagicCasterCloak* Function843e30(CombatInventoryItemMagic* a_item);
    static CombatMagicCasterCloak* Function844140(CombatInventoryItemMagic* a_item);
    static CombatMagicCasterCloak* Function8443e0(CombatInventoryItemMagic* a_item);
};
