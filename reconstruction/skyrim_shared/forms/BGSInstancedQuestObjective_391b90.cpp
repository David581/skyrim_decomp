// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout).
// Code origin: original, from the pinned image listing; names and layout from the CrashLogger PDB.
// 0x391b90 BGSInstancedQuestObjective::BGSInstancedQuestObjective
// CI hash: 0x391b90 ??0BGSInstancedQuestObjective@@QEAA@PEAVBGSQuestObjective@@I@Z
// Adapted bodies: none
#include "BGSInstancedQuestObjective_391b90.h"

// Builds an instance record from an objective and an instance ID, then copies the objective's state byte.
// The CrashLogger prototype shows one argument and no return value; this unit takes the two arguments the body reads and returns this, so it is a constructor.
BGSInstancedQuestObjective::BGSInstancedQuestObjective(BGSQuestObjective* a_objective, std::uint32_t a_instanceID)
{
    Objective = a_objective;
    instanceID = a_instanceID;
    InstanceState = a_objective->state;
}
