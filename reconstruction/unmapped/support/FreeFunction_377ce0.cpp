// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x377ce0 SetMeshLODLevel
// Adapted bodies: none
#include "FreeFunction_377ce0.h"

// Parses a float LOD level, stores it as a byte, and logs the new level when console output is active.
bool SetMeshLODLevel(
    const void*    paramInfo,
    void*          scriptData,
    void*          thisObj,
    void*          containingObj,
    void*          scriptObj,
    void*          locals,
    double&,
    std::uint32_t& opcodeOffsetPtr)
{
    float level = 0.0f;
    if (!ParseParameters377ce0(paramInfo, scriptData, opcodeOffsetPtr, thisObj, containingObj, scriptObj, locals, &level)) {
        return false;
    }
    const std::uint8_t byteLevel = static_cast<std::uint8_t>(static_cast<std::int32_t>(level));
    g_meshLodLevel377ce0 = byteLevel;
    if (g_consoleShowOutput377ce0) {
        g_consoleLog377ce0->Print(g_fmt377ce0, byteLevel);
    }
    return true;
}
