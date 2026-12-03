// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x81d000 CombatGroup::IsFleeing
// CI hash: 0x81d000 ?IsFleeing@CombatGroup@@QEBA_NXZ
// Adapted bodies: none
#include "CombatGroup_81d000.h"

// Returns true when the group has fleeing members and no fighting members.
// The CrashLogger prototype is void; the code returns a bool in the low byte of the result register.
bool CombatGroup::IsFleeing() const
{
    if (fightCount == 0) {
        if (fleeCount != 0) {
            return true;
        }
    }
    return false;
}
