// Source exposure: mixed (pinned image listing; CrashLogger PDB names; declaration of MagicItem::VisitEffects).
// Code origin: original, from the pinned image listing; names from the CrashLogger PDB.
// CombatMagicItemSkillChecker, CheckValid: CRASHLOGGER_PDB(59818@2026.10.24)
// pMagic, bValid: SYMBOLS(fo4-pdb)
// unk08, unk10: GUESS(low); unknown fields named by their offsets
// EffectVisitor base (this checker is passed to VisitEffects as the visitor): GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../skyrim_shared/magic/MagicItem_151d10.h"

class CombatMagicItemSkillChecker : public EffectVisitor
{
public:
    bool CheckValid();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    MagicItem* pMagic;    // 18
    bool bValid;          // 20
};
static_assert(offsetof(CombatMagicItemSkillChecker, pMagic) == 0x18, "pMagic offset");
static_assert(offsetof(CombatMagicItemSkillChecker, bValid) == 0x20, "bValid offset");
