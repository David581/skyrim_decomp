// Source exposure: mixed (the pinned image listing and its RTTI; community declarations and sibling symbol-file names through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x83c550 (reconstruction/unmapped/support/Obj83c550.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatMagicCasterStagger: EXE_RTTI
// CombatMagicCaster, CombatInventoryItemMagic, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CasterFactory845480, Function845480, Function845670, Function845900, Function845b80, Function845e70, unk18, a_item, a_size: GUESS(low) STANDIN; each factory belongs to one of the CombatInventoryItemMagicT<kind, CombatMagicCasterStagger> instantiations its registration layout names; which one is not established
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "skyrim/ai/combat/CombatMagicCaster.h"

class CombatMagicCasterStagger : public CombatMagicCaster
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    explicit CombatMagicCasterStagger(CombatInventoryItemMagic* a_item);

    std::uint64_t unk18;  // 18
};
static_assert(sizeof(CombatMagicCasterStagger) == 0x20, "the allocation size the factories request");

class CasterFactory845480
{
public:
    static CombatMagicCasterStagger* Function845480(CombatInventoryItemMagic* a_item);
    static CombatMagicCasterStagger* Function845670(CombatInventoryItemMagic* a_item);
    static CombatMagicCasterStagger* Function845900(CombatInventoryItemMagic* a_item);
    static CombatMagicCasterStagger* Function845b80(CombatInventoryItemMagic* a_item);
    static CombatMagicCasterStagger* Function845e70(CombatInventoryItemMagic* a_item);
};
