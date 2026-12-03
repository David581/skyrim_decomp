// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hint).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x833340 CombatMagicItemSkillChecker::CombatMagicItemSkillChecker
// CI hash: 0x833340 ??0CombatMagicItemSkillChecker@@QEAA@PEAVActor@@PEAVMagicItem@@@Z
// Adapted bodies: none
#include "CombatMagicItemSkillChecker_833340.h"

// Constructs the checker from a caster and a magic item: the base zeroes the member at 08,
// both pointers are stored, and the flag at 20 is set to true.
CombatMagicItemSkillChecker::CombatMagicItemSkillChecker(Actor* a_caster, MagicItem* a_magic)
    : pCaster(a_caster), pMagic(a_magic), bValid(true)
{
}
