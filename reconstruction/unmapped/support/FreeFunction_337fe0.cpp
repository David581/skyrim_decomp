// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x337fe0 IsInInterior
// Adapted bodies: none
#include "FreeFunction_337fe0.h"
#include "../../skyrim_shared/conditions/Script.h"

#include <cmath>

// Reports 1.0 when the reference sits in an interior cell.
bool IsInInterior(Ref337fe0* ref, void*, void*, double* result)
{
    double value = 0.0;
    *result = 0.0;
    if (ref && ref->parentCell && (ref->parentCell->unk40 & 1)) {
        value = g_doubleOne;
        *result = 1.0;
    }
    if (Script_tls_0x600) {
        if (std::fabs(value) > g_epsilon) {
            ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1837ee8, ref->Function1e8460());
        } else {
            ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1837f00, ref->Function1e8460());
        }
    }
    return true;
}
