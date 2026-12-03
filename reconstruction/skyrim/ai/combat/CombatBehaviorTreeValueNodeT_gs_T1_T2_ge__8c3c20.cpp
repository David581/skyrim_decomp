// Source exposure: mixed (pinned image listing; CrashLogger PDB names; CombatBehaviorController_86ec00.h reconstruction header).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x8c3c20 CombatBehaviorTreeValueNodeT_gs_T1_T2_ge_::sub_140817BC0
// CI hash: 0x8c3c20 ?sub_140817BC0@CombatBehaviorTreeValueNodeT_gs_T1_T2_ge_@@QEAAIXZ
// Adapted bodies: none
#include "CombatBehaviorTreeValueNodeT_gs_T1_T2_ge__8c3c20.h"

// Passes the combat object of the current combat controller and this node's value to the
// callback stored in the node, and returns the callback's result as a 32-bit value.
std::uint32_t CombatBehaviorTreeValueNodeT_gs_T1_T2_ge_::sub_140817BC0()
{
    CombatController* combat = CombatBehaviorController::GetCurrentCombatController();
    return unk30(combat->unk38, unk38);
}
