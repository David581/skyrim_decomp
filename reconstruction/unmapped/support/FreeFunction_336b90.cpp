// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x336b90 GetDestroyed
// Adapted bodies: none
#include "FreeFunction_336b90.h"
#include "../../skyrim_shared/conditions/Script.h"

// Writes 1.0 to result when the object is flagged destroyed.
bool GetDestroyed(Obj336b90* ref, void*, void*, double* result)
{
    *result = 0.0;
    double value = 0.0;
    if (ref != nullptr && (static_cast<std::uint8_t>(ref->flags >> 0x17) & 1) != 0) {
        value = g_doubleOne336b90;
        *result = 1.0;
    }
    if (Script_tls_0x600) {
        ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1837bf0, value);
    }
    return true;
}
