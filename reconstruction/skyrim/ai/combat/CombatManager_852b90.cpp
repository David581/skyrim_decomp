// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x852b90 CombatManager::NotifyCombatGroupAddedMember
// CI hash: 0x852b90 ?NotifyCombatGroupAddedMember@CombatManager@@QEAAXPEAX0@Z
// Adapted bodies: none
#include "CombatManager_852b90.h"

// Passes a_member to sub_853180 and then increments the counter at offset 0x5c.
// a_group is not read by this body.
void CombatManager::NotifyCombatGroupAddedMember(void* a_group, void* a_member)
{
    sub_853180(a_member);
    unk5c = unk5c + 1;
}
