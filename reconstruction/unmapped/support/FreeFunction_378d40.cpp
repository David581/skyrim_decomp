// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x378d40 ShowMenu
// Adapted bodies: none
#include "FreeFunction_378d40.h"

// Parses a menu name and enqueues an open-menu UI message.
bool ShowMenu(
    const void*    paramInfo,
    void*          scriptData,
    void*          thisObj,
    void*          containingObj,
    void*          scriptObj,
    void*          locals,
    double&,
    std::uint32_t& opcodeOffsetPtr)
{
    char menuName[0x104];
    if (!ParseParameters378d40(paramInfo, scriptData, opcodeOffsetPtr, thisObj, containingObj, scriptObj, locals, menuName)) {
        return false;
    }
    g_uiMessageQueue378d40->AddMessage(BSFixedString378d40(menuName), 1, nullptr);
    return true;
}
