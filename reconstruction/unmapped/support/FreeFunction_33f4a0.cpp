// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x33f4a0 PlayerKnows
// Adapted bodies: none
#include "FreeFunction_33f4a0.h"

#include <cmath>

// Checks whether the player knows the specified form and logs the status if console output is enabled.
bool PlayerKnows(void*, Form33f4a0* form, void*, double& result)
{
    result = 0.0;
    if (form) {
        const double known = static_cast<double>(form->GetKnown());
        result = known;
        if (g_consoleShowOutput33f4a0) {
            ConsoleLog33f4a0* log = g_consoleLog33f4a0;
            log->Print(g_fmt33f4a0, (std::fabs(known) > 0.0001) ? g_labelTrue33f4a0 : g_labelFalse33f4a0, form->GetEditorID());
        }
    }
    return true;
}
