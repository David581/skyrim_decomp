// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout).
// Code origin: original, from the pinned image listing; names and offsets also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// 0x6e9ae0 AIProcess::SetProcedureIndexRunning
// Adapted bodies: none
#include "AIProcess_6e9ae0.h"

// Sets the active procedure index on the run-once or current package, clamping recursively
// if the resulting index reaches or exceeds the package procedure count.
void AIProcess::SetProcedureIndexRunning(std::int32_t a_index)
{
    TESPackage* activePackage = Function721f50();
    if (activePackage == nullptr) {
        activePackage = package;
    }

    if (Function721f50() != nullptr) {
        Function722050(a_index);
    } else {
        currentProcedureIndex = a_index;
    }

    if (activePackage != nullptr) {
        const std::int32_t procedureCount = Function779d70(activePackage->procedureType);
        const std::int32_t runningIndex = (Function721f30() != nullptr)
            ? Function722070()
            : currentProcedureIndex;
        if (runningIndex >= procedureCount) {
            SetProcedureIndexRunning(procedureCount - 1);
        }
    }
}
