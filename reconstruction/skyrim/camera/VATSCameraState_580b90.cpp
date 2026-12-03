// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x580b90 VATSCameraState::IsNamedMenuClosed
// CI hash: 0x580b90 ?IsNamedMenuClosed@VATSCameraState@@SA_NXZ
// Adapted bodies: none
#include "VATSCameraState_580b90.h"

// Returns the negation of a menu query on the global menu manager, using the name field of a
// second global object. The CrashLogger name at this address is a destructor of VATSCameraState and
// the PDB prototype is void, but the listing has no destruction, vtable store or member teardown and
// returns a bool. No owner is evident from the code, so the file's class is kept.
bool VATSCameraState::IsNamedMenuClosed()
{
    return !g_menuManager->IsMenuOpen(g_menuStateObject->menuName);
}
