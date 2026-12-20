// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x330510 GetStartingPos
// Adapted bodies: none
#include "FreeFunction_330510.h"
#include "../../skyrim_shared/conditions/Script.h"

// Reports one starting-position axis, selected by its letter.
bool GetStartingPos(Ref330510* ref, std::int64_t axis, void*, double* result)
{
    if (ref) {
        NiPoint3 pos;
        ref->GetStartingPosition(&pos);
        switch (static_cast<std::int32_t>(axis)) {
        case 'X':
            *result = pos.x;
            break;
        case 'Y':
            *result = pos.y;
            break;
        case 'Z':
            *result = pos.z;
            break;
        default:
            break;
        }
        if (Script_tls_0x600) {
            ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1836de0, static_cast<std::int32_t>(axis), *result);
        }
    }
    return true;
}
