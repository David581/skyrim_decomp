// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x33c570 GetIsHastyLandRequest
// Adapted bodies: none
#include "FreeFunction_33c570.h"

#include <cmath>

// Evaluates whether the actor has a hasty landing request and logs the result if console output is enabled.
bool GetIsHastyLandRequest(Actor33c570* ref, void*, void*, double& result)
{
    result = 0.0;
    Actor33c570* actor = nullptr;
    if (ref) {
        actor = (ref->formType == 0x3E) ? ref : nullptr;
    }
    if (actor) {
        if (actor->GetHastyLandRequest() == 1) {
            result = 1.0;
        }
        if (g_consoleShowOutput33c570) {
            if (std::fabs(result) > 0.0001) {
                ConsoleLog33c570* log = g_consoleLog33c570;
                log->Print(g_fmtTrue33c570, actor->GetDisplayName());
            } else {
                ConsoleLog33c570* log = g_consoleLog33c570;
                log->Print(g_fmtFalse33c570, actor->GetDisplayName());
            }
        }
    }
    return true;
}
