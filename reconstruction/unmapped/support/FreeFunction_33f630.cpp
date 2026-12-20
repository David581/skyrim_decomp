// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x33f630 IsCloserToAThanB
// Adapted bodies: none
#include "FreeFunction_33f630.h"

// Compares distances from ref to refA and refB, sets result to 1.0 when closer to A, and logs the result.
bool IsCloserToAThanB(RefObj33f630* ref, RefObj33f630* refA, RefObj33f630* refB, double& result)
{
    result = 0.0;
    double val = 0.0;
    if (ref) {
        const float distA = refA->GetDistance(ref, false, false);
        const float distB = refB->GetDistance(ref, false, false);
        if (!(distA >= distB)) {
            val = 1.0;
        }
        result = val;
    }
    if (g_consoleShowOutput33f630) {
        g_consoleLog33f630->Print(g_fmt33f630, val);
    }
    return true;
}
