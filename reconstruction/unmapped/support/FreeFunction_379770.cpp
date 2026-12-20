// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x379770 SetTreeWindDirection
// Adapted bodies: none
#include "FreeFunction_379770.h"

// Parses two float components and updates the global tree wind direction vector.
bool SetTreeWindDirection(
    const void*    paramInfo,
    void*          scriptData,
    void*          thisObj,
    void*          containingObj,
    void*          scriptObj,
    void*          locals,
    double&,
    std::uint32_t& opcodeOffsetPtr)
{
    float dirX = 0.0f;
    float dirY = 0.0f;
    if (!ParseParameters379770(paramInfo, scriptData, opcodeOffsetPtr, thisObj, containingObj, scriptObj, locals, &dirX, &dirY)) {
        return false;
    }
    g_treeMgr379770->SetWindDirection(dirX, dirY);
    return true;
}
