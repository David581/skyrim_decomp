// Source exposure: mixed (the pinned image listing; through CombatPathingGoalPolicyFindTargetLocation_85d150.h, CrashLogger PDB names, sibling symbol-file names).
// Code origin: original, from the pinned image listing.
// 0x85d150 CombatPathingGoalPolicyFindTargetLocation::IsGoal
// CI hash: 0x85d150 ?IsGoal@CombatPathingGoalPolicyFindTargetLocation@@QEBA_NPEBUCombatPathingKey@@@Z
// Adapted bodies: none
#include "CombatPathingGoalPolicyFindTargetLocation_85d150.h"

// Returns the result of the search object's match when one is set. Otherwise it
// compares the leading key of this object with a_key: the 8-byte word at 00 and the
// 2-byte word at 08 must both be equal.
bool CombatPathingGoalPolicyFindTargetLocation::IsGoal(const CombatPathingKey* a_key) const
{
    if (unk20) {
        return unk20->Match(a_key, spTargetLocationSearch);
    }
    if (a_key->unk00 != unk00) {
        return false;
    }
    if (a_key->unk08 != unk08) {
        return false;
    }
    return true;
}
