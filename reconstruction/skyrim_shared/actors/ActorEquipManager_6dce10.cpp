// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x6dce10 ActorEquipManager::EquipShout
// CI hash: 0x6dce10 ?EquipShout@ActorEquipManager@@QEAAXPEAX0@Z
// Adapted bodies: none
#include "ActorEquipManager_6dce10.h"

// Passes both arguments and an EquipShoutOut with both fields set to zero to sub_6DF550
// when both arguments are non-null; otherwise does nothing.
void ActorEquipManager::EquipShout(void* a_first, void* a_second)
{
    if (a_first != nullptr && a_second != nullptr) {
        EquipShoutOut out;
        out.unk00 = 0;
        out.unk08 = 0;
        sub_6DF550(a_first, a_second, &out);
    }
}
