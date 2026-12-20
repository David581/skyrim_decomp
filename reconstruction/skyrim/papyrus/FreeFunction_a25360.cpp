// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xa25360 QueryStat
// Adapted bodies: none
#include "FreeFunction_a25360.h"

// Returns the value of the named stat, logging an error when it does not exist.
std::uint32_t QueryStat(VMState* vm, std::uint32_t stackId, StaticFunctionTag*, StatName* name)
{
    std::uint32_t value;
    if (!LookupStat(name, &value)) {
        char message[0x100];
        FormatString(message, sizeof(message), g_msgNotStatA25360, name->data);
        vm->LogError(message, stackId, 2);
        return 0;
    }
    return value;
}
