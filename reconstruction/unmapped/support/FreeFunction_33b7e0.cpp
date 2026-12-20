// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x33b7e0 IsScenePlaying
// Adapted bodies: none
#include "FreeFunction_33b7e0.h"

#include <cmath>

// Evaluates whether the given scene is playing and logs the status if console output is enabled.
bool IsScenePlaying(void*, Scene33b7e0* scene, void*, double& result)
{
    result = 0.0;
    if (scene) {
        double val = 0.0;
        if (scene->isPlaying) {
            val = 1.0;
            result = 1.0;
        }
        if (g_consoleShowOutput33b7e0 && std::fabs(val) > 0.0001) {
            ConsoleLog33b7e0* log = g_consoleLog33b7e0;
            log->Print(g_fmtTrue33b7e0, scene->GetEditorID());
        } else if (g_consoleShowOutput33b7e0) {
            ConsoleLog33b7e0* log = g_consoleLog33b7e0;
            log->Print(g_fmtFalse33b7e0, scene->GetEditorID());
        }
    }
    return true;
}
