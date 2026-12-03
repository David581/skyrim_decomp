// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x2564b0 TESRegionNoiseFunction::GetValue
// CI hash: 0x2564b0 ?GetValue@TESRegionNoiseFunction@@QEAAHPEBM_N1@Z
// Adapted bodies: none
#include "TESRegionNoiseFunction_2564b0.h"

// Reads the two floats at a_point and returns ComputeNoise of them with both flags passed
// through unchanged. The owner stays TESRegionNoiseFunction, the class of the CrashLogger
// name: no vtable or other class evidence was found for another owner.
int TESRegionNoiseFunction::GetValue(const float* a_point, bool a_flag1, bool a_flag2)
{
    return ComputeNoise(a_point[0], a_point[1], a_flag1, a_flag2);
}
