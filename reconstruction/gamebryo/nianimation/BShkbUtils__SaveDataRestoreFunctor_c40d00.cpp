// Source exposure: mixed (sibling-build symbol names; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: CC0-1.0
// 0xc40d00 BShkbUtils__SaveDataRestoreFunctor::SetStateOfStateMachine
// CI hash: 0xc40d00 ?SetStateOfStateMachine@BShkbUtils__SaveDataRestoreFunctor@@QEAAXAEAUhkbContext_c40d00@@AEAVhkbStateMachine@@H@Z
// Adapted bodies: none.
#include "BShkbUtils__SaveDataRestoreFunctor_c40d00.h"

// Switches the running copy of a state machine to a state.
void BShkbUtils__SaveDataRestoreFunctor::SetStateOfStateMachine(hkbContext_c40d00& a_context, hkbStateMachine& a_stateMachine, int a_stateId)
{
    hkbBehaviorGraph_c40d00* graph = a_context.character->behaviorGraph;
    hkbBehaviorGraph_c40d00* behavior = a_context.behavior;
    // The switch runs without a current behavior in the context.
    a_context.behavior = nullptr;
    hkbStateMachine* clone = graph->getNodeClone_ace660(&a_stateMachine);
    graph->setStateOfStateMachine_ace690(behavior, clone, a_stateId, a_context, true, true, true);
    a_context.behavior = behavior;
    a_context.eventTriggeredTransition = false;
}
