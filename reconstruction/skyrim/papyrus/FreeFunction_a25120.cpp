// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xa25120 IncrementStat
// Adapted bodies: none
#include "FreeFunction_a25120.h"

// Adds to the named stat, logging an error when it does not exist.
void IncrementStat(VMState* vm, std::uint32_t stackId, StaticFunctionTag*, StatName* name, std::int32_t amount)
{
    std::uint32_t value;
    if (!LookupStat(name, &value)) {
        char message[0x100];
        FormatString(message, sizeof(message), g_msgNotStatA25120, name->data);
        vm->LogError(message, stackId, 2);
    } else {
        AddToStat(name, amount);
    }
}
