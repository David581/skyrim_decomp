// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hint).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// CombatMagicItemSkillChecker, CombatMagicItemSkillChecker::CombatMagicItemSkillChecker: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, MagicItem, pCaster, pMagic, bValid: SYMBOLS(fo4-pdb)
// CombatMagicItemSkillCheckerBase, NullHandle, ptr, unk08, ~CombatMagicItemSkillChecker: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

class Actor;
class MagicItem;

// A pointer-sized member that starts out zeroed.
struct NullHandle
{
    void* ptr;  // 00
};
static_assert(sizeof(NullHandle) == 8, "NullHandle size");

// Stand-in for the first 16 bytes (vtable and the member at 08); the Fallout 4 layout
// of this class also starts with a 16-byte region ahead of the caster pointer.
class CombatMagicItemSkillCheckerBase
{
public:
    CombatMagicItemSkillCheckerBase() { std::memset(&unk08, 0, sizeof(unk08)); }
    virtual ~CombatMagicItemSkillCheckerBase() {}

    NullHandle unk08;  // 08
};
static_assert(sizeof(CombatMagicItemSkillCheckerBase) == 0x10, "CombatMagicItemSkillCheckerBase size");

class CombatMagicItemSkillChecker : public CombatMagicItemSkillCheckerBase
{
public:
    CombatMagicItemSkillChecker(Actor* a_caster, MagicItem* a_magic);
    virtual ~CombatMagicItemSkillChecker();

    Actor*     pCaster;  // 10
    MagicItem* pMagic;   // 18
    bool       bValid;   // 20
};
static_assert(offsetof(CombatMagicItemSkillChecker, pCaster) == 0x10, "pCaster offset");
static_assert(offsetof(CombatMagicItemSkillChecker, bValid) == 0x20, "bValid offset");
