// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x378de0 HideMenu
// Adapted bodies: none
#include "FreeFunction_378de0.h"

// Parses a menu name and enqueues a close-menu UI message.
bool HideMenu(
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
    if (!ParseParameters378de0(paramInfo, scriptData, opcodeOffsetPtr, thisObj, containingObj, scriptObj, locals, menuName)) {
        return false;
    }
    g_uiMessageQueue378de0->AddMessage(BSFixedString378de0(menuName), 3, nullptr);
    return true;
}
