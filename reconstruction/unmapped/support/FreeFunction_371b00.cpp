// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x371b00 handler_CenterOnCell
// Adapted bodies: none
#include "FreeFunction_371b00.h"

// Parses a cell name parameter and teleports the player to that cell.
bool handler_CenterOnCell(
    const void*    paramInfo,
    void*          scriptData,
    void*          thisObj,
    void*          containingObj,
    void*          scriptObj,
    void*          locals,
    double&,
    std::uint32_t& opcodeOffsetPtr)
{
    char cellName[0x200];
    if (!ParseParameters371b00(paramInfo, scriptData, opcodeOffsetPtr, thisObj, containingObj, scriptObj, locals, cellName)) {
        return false;
    }
    g_player371b00->CenterOnCell(cellName, false);
    return true;
}
