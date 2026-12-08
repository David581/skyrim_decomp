// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 symbol file layout).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and the Fallout 4 symbol file.
// 0x8db7e0 CombatPathRequestFlyingAttack::LoadGame
// CI hash: 0x8db7e0 ?LoadGame@CombatPathRequestFlyingAttack@@QEAAXPEAVAITimeStamp@@@Z
// Adapted bodies: none
#include "CombatPathRequestFlyingAttack_8db7e0.h"

// Owner is the file's class, as the CrashLogger name gives it; no base class is added.
// Passes a_stamp to Function8ddb60 on this, then calls Function17a940 on a_stamp with the address of hTarget.
void CombatPathRequestFlyingAttack::LoadGame(AITimeStamp* a_stamp)
{
    Function8ddb60(a_stamp);
    return a_stamp->Function17a940(&hTarget);
}
