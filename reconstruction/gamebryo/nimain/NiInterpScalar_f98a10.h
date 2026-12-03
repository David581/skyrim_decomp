// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// NiInterpScalar, NiInterpScalar::Linear: CRASHLOGGER_PDB(59818@2026.10.24)
// a_t, a_from, a_to: GUESS(low)
#pragma once

class NiInterpScalar
{
public:
    static float Linear(float a_t, float a_from, float a_to);
};
