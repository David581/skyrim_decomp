// Source exposure: mixed (authorized target analysis and anonymous permitted sibling source; CommonLibSSE-NG declarations; sibling symbol-file names).
// Origin: adapted from the cited game-code body under anonymous author permission; the base, item constructor, operator new and fields added for the factories are original.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence: fo4-private reused with author permission conditional on anonymity.
// BSFixedString: STANDIN GUESS(low)
// data: GUESS(low)
// Sibling source: fo4-private@1b765c70 src/Game/AI/Combat/CombatMagicCaster.cpp:103
// CombatMagicCasterOffensive, GetObjectType: SIBLING(fo4-private@1b765c70, author-permission)
// CombatMagicCasterOffensive::CombatMagicCasterOffensive, operator new, unk18, unk20, unk28, a_item, a_size: GUESS(low) STANDIN; the item constructor, the engine-heap allocation and the fields up to the allocation size the factories request
// CombatMagicCaster, CombatInventoryItemMagic, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
#pragma once
#include <cstddef>
#include <cstdint>

#include "../../../bscore/MemoryManager.h"
#include "CombatMagicCaster.h"
class CombatObjectBase { public: static unsigned int GenerateClassType(const char*); };
class CombatMagicCasterOffensive : public CombatMagicCaster
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    explicit CombatMagicCasterOffensive(CombatInventoryItemMagic* a_item);
    unsigned int GetObjectType() const;

    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};
static_assert(sizeof(CombatMagicCasterOffensive) == 0x30, "the allocation size the factories request");
