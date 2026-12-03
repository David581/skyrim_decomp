// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x156ac80 NiMessageBox::DefaultMessageBox
// CI hash: 0x156ac80 ?DefaultMessageBox@NiMessageBox@@SAHPEBD0@Z
// Adapted bodies: none
#include "NiMessageBox_156ac80.h"

// Shows a message box with no owner window, the given text and caption, and flags 0x40000.
// Returns 0 once the box is dismissed. Static: the body uses no instance.
int NiMessageBox::DefaultMessageBox(const char* a_text, const char* a_caption)
{
    MessageBoxA(nullptr, a_text, a_caption, 0x40000);
    return 0;
}
