// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x2564e0 TESRegionNoiseFunction::GetValue
// CI hash: 0x2564e0 ?GetValue@TESRegionNoiseFunction@@QEAAMPEBM_N1@Z
// Adapted bodies: none
#include "TESRegionNoiseFunction_2564e0.h"

// Returns 0.0f when a_point is null. Otherwise returns the float from ComputeNoise of the two
// floats at a_point, with both flags passed through unchanged. The signature does not follow the
// CrashLogger prototype for this address; it is the one the compared symbol encodes.
float TESRegionNoiseFunction::GetValue(const float* a_point, bool a_flag1, bool a_flag2)
{
    if (a_point == nullptr) {
        return 0.0f;
    }
    return ComputeNoise(a_point[0], a_point[1], a_flag1, a_flag2);
}
