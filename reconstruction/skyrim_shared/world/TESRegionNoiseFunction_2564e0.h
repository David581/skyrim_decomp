// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// TESRegionNoiseFunction, GetValue: CRASHLOGGER_PDB(59818@2026.10.24)
// ComputeNoise, a_point, a_flag1, a_flag2: GUESS(low)
#pragma once

class TESRegionNoiseFunction
{
public:
    float GetValue(const float* a_point, bool a_flag1, bool a_flag2);

private:
    float ComputeNoise(float a_x, float a_y, bool a_flag1, bool a_flag2);
};
