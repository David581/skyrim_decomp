// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x360750 SetGlobalTimeMultiplier
// Adapted bodies: none
#include "FreeFunction_360750.h"

// Parses a global time multiplier, clamps it to the minimum floor, applies it, and logs it when console output is active.
bool SetGlobalTimeMultiplier(
    const void*    paramInfo,
    void*          scriptData,
    void*          thisObj,
    void*          containingObj,
    void*          scriptObj,
    void*          locals,
    double&,
    std::uint32_t& opcodeOffsetPtr)
{
    float mult = 1.0f;
    if (!ParseParameters360750(paramInfo, scriptData, opcodeOffsetPtr, thisObj, containingObj, scriptObj, locals, &mult)) {
        return false;
    }
    if (!(mult > g_minMult360750)) {
        mult = g_minMult360750;
    }
    g_timeMgr360750.SetMultiplier(mult, true);
    if (g_consoleShowOutput360750) {
        g_consoleLog360750->Print(g_fmt360750, static_cast<double>(mult));
    }
    return true;
}
