// Source exposure: mixed (local binary analysis and public names; CommonLibSSE-NG declarations; sibling symbol-file names).
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"medium","kind":"public","repository":"CharmedBaryon/CommonLibSSE-NG","revision":"b93280e832f263dbef44e44cbe2936622a02f91a","source":"ng-slot"},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: none. Body synthesized from the bounded leaf template.
// CombatMagicCasterDisarm: EXE_RTTI
// GetCategory: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// member, padding: GUESS(low); storage names invented for the measured member offset
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatMagicCasterDisarm::CombatMagicCasterDisarm, operator new, unk18, a_item, a_size: GUESS(low) STANDIN; the item constructor, the engine-heap allocation and the fields up to the allocation size the factories request
// CombatMagicCaster, CombatInventoryItemMagic, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
#pragma once
#include <cstddef>
#include <cstdint>

#include "../../../bscore/MemoryManager.h"
#include "CombatMagicCaster.h"
// GetCategory: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
class CombatMagicCasterDisarm : public CombatMagicCaster
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    explicit CombatMagicCasterDisarm(CombatInventoryItemMagic* a_item);
    virtual std::uint32_t GetCategory() const;

    std::uint64_t unk18;  // 18
};
static_assert(sizeof(CombatMagicCasterDisarm) == 0x20, "the allocation size the factories request");
