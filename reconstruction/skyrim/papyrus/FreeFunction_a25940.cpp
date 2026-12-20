// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xa25940 IsWordUnlocked
// Adapted bodies: none
#include "FreeFunction_a25940.h"

// Returns whether the word of power has its unlock bit set; logs an error for a missing form.
bool IsWordUnlocked(VMState* vm, std::uint32_t stackId, StaticFunctionTag*, WordOfPower* word)
{
    bool result = false;
    if (word) {
        result = word->unlockFlags & 1;
    } else {
        vm->LogError(kNoneWordOfPowerMessage, stackId, 2);
    }
    return result;
}
