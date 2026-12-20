// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x368f40 handler_GetBribeAmount
// Adapted bodies: none
#include "FreeFunction_368f40.h"

// Computes the target actor's bribe amount, writes it to result, and logs it if console output is active.
bool handler_GetBribeAmount(
    const void*,
    void*,
    Actor368f40* thisObj,
    void*,
    void*,
    void*,
    double& result,
    std::uint32_t&)
{
    if (thisObj) {
        Actor368f40* actor = (thisObj->formType == 0x3E) ? thisObj : nullptr;
        if (actor) {
            const double amount = static_cast<double>(actor->GetBribeAmount());
            result = amount;
            if (g_consoleShowOutput368f40) {
                ConsoleLog368f40* log = g_consoleLog368f40;
                log->PrintLine(g_fmt368f40, thisObj->GetDisplayName(), amount);
            }
        }
    }
    return true;
}
