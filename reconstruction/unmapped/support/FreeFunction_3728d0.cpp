// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x3728d0 SetTargetFalloff
// Adapted bodies: none
#include "FreeFunction_3728d0.h"

// Parses four falloff parameters when a target reference is selected, or prints a message if none is selected.
bool SetTargetFalloff(
    const void*    paramInfo,
    void*          scriptData,
    void*          thisObj,
    void*          containingObj,
    void*          scriptObj,
    void*          locals,
    double&,
    std::uint32_t& opcodeOffsetPtr)
{
    if (thisObj) {
        FalloffParams3728d0 params;
        params.p0 = -g_defaultFalloff3728d0.p0;
        params.p1 = -g_defaultFalloff3728d0.p1;
        params.p2 = -g_defaultFalloff3728d0.p2;
        params.p3 = -g_defaultFalloff3728d0.p3;
        if (!ParseParameters3728d0(
                paramInfo,
                scriptData,
                opcodeOffsetPtr,
                thisObj,
                containingObj,
                scriptObj,
                locals,
                &params.p0,
                &params.p1,
                &params.p2,
                &params.p3)) {
            return false;
        }
    } else if (g_consoleShowOutput3728d0) {
        g_consoleLog3728d0->Print(g_msgNoTarget3728d0);
    }
    return true;
}
