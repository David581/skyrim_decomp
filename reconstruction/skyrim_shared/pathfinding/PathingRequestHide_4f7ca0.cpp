// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x4f7ca0 CombatPathingRequestGeneric_CombatPathingGoalPolicyRetreat_CombatPathingSearchPolicyStandard_::Function4f7ca0
// CI hash: 0x4f7ca0 ?Function4f7ca0@CombatPathingRequestGeneric_CombatPathingGoalPolicyRetreat_CombatPathingSearchPolicyStandard_@@QEAAXPEAV1@@Z
// Adapted bodies: none
#include "PathingRequestHide_4f7ca0.h"

// Owner: the file name suggests PathingRequestHide, but this function calls Func3 on its own
// object, and Func3 belongs to the combat pathing request class, so the function is a member of
// that class. Calls Func3, then copies the path block at offset 0x100 into the destination through
// Unlock11b6ae0, then copies the word at offset 0x130 into the destination.
void CombatPathingRequestGeneric_CombatPathingGoalPolicyRetreat_CombatPathingSearchPolicyStandard_::Function4f7ca0(
    CombatPathingRequestGeneric_CombatPathingGoalPolicyRetreat_CombatPathingSearchPolicyStandard_* a_dst)
{
    Func3();
    Unlock11b6ae0::Function11b6ae0(&a_dst->path100, &path100);
    a_dst->field130 = field130;
}
