// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x33c270 GetIsFlying
// Adapted bodies: none
#include "FreeFunction_33c270.h"

// Evaluates whether the actor is currently in a flying movement state and logs the result if console output is enabled.
bool GetIsFlying(Actor33c270* ref, void*, void*, double& result)
{
    result = 0.0;
    Actor33c270* actor = nullptr;
    if (ref) {
        actor = (ref->formType == 0x3E) ? ref : nullptr;
    }
    if (actor) {
        const std::uint32_t state = actor->flyingState & 0x1C0000u;
        double              val;
        if (state != 0 && state != 0x140000u) {
            val = 1.0;
            result = 1.0;
        } else {
            val = 0.0;
        }
        if (g_consoleShowOutput33c270) {
            if (val > 0.0001) {
                ConsoleLog33c270* log = g_log33c270;
                log->PrintLine(g_msgTrue33c270, actor->GetActorName());
            } else {
                ConsoleLog33c270* log = g_log33c270;
                log->PrintLine(g_msgFalse33c270, actor->GetActorName());
            }
        }
    }
    return true;
}
