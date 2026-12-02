// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; callee name also from the CrashLogger PDB.
// 0x952cd0 MagicMenu::Function952cd0
// CI hash: 0x952cd0 ?Function952cd0@MagicMenu@@QEAAXXZ
// Adapted bodies: none
#include "MagicMenu_952cd0.h"

// Does nothing when no handler is set; otherwise calls the inventory render and then
// forwards to the handler's slot 38 as the final call.
void MagicMenu::Function952cd0()
{
    if (m_handler == nullptr) {
        return;
    }
    g_inventory3DManager->Render();
    return m_handler->Slot38();
}
