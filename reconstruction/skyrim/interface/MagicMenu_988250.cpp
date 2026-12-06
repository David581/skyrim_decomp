// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x952cd0 (reconstruction/skyrim/interface/MagicMenu_952cd0.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// 0x988250 MagicMenu::Function988250
// CI hash: 0x988250 ?Function988250@MagicMenu@@QEAAXXZ
// Adapted bodies: none
#include "MagicMenu_988250.h"

// Does nothing when no handler is set; otherwise calls a global object's function and then
// forwards to the handler's slot 38 as the final call.
void MagicMenu::Function988250()
{
    if (m_handler == nullptr) {
        return;
    }
    g_callee988250->Function();
    return m_handler->Slot38();
}
