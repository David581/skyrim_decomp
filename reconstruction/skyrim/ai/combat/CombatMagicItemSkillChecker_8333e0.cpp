// Source exposure: mixed (pinned image listing; CrashLogger PDB names; declaration of MagicItem::VisitEffects).
// Code origin: original, from the pinned image listing; names from the CrashLogger PDB.
// 0x8333e0 CombatMagicItemSkillChecker::CheckValid
// CI hash: 0x8333e0 ?CheckValid@CombatMagicItemSkillChecker@@QEAA_NXZ
// Adapted bodies: none
#include "CombatMagicItemSkillChecker_8333e0.h"

// Passes this checker to the magic item's VisitEffects as the visitor, then returns bValid.
// The CrashLogger prototype shows void, but the function returns the bValid byte, so it is declared bool.
bool CombatMagicItemSkillChecker::CheckValid()
{
    MagicItem& item = *pMagic;
    item.VisitEffects(this);   // this checker is the visitor; it sets bValid
    return bValid;
}
