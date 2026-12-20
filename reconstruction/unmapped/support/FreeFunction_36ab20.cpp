// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x36ab20 Log
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
#include "FreeFunction_36ab20.h"

#include <cmath>

// Computes log_base(value) for parsed float parameters, returning 0 when base equals 1.
bool Log(
    const void*    paramInfo,
    void*          scriptData,
    void*          thisObj,
    void*          containingObj,
    void*          scriptObj,
    void*          locals,
    double&        result,
    std::uint32_t& opcodeOffsetPtr)
{
    float value = 0.0f;
    float base = g_defaultBase36ab20;
    if (!ParseParameters36ab20(paramInfo, scriptData, opcodeOffsetPtr, thisObj, containingObj, scriptObj, locals, &value, &base)) {
        return false;
    }
    if (base == 1.0f) {
        result = 0.0;
    } else {
        result = static_cast<double>(std::logf(value) / std::logf(base));
    }
    return true;
}
