// Source exposure: mixed (pinned image listing; CrashLogger PDB names; PlayerCamera unit declarations; private decompiler hint for signatures).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and the PlayerCamera unit.
// 0x953410 MagicMenu::Function953410
// CI hash: 0x953410 ?Function953410@MagicMenu@@SAXXZ
// Adapted bodies: none
#include "MagicMenu_953410.h"

// Calls Function8f99e0 on the camera global, then posts the address of the UI record's
// field at offset 0xF0 to the message queue global with type 3 and flags 0.
void MagicMenu::Function953410()
{
    playerCameraInstance->Function8f99e0();
    uiMessageQueueInstance->AddMessage(&uiRecordInstance->unkF0, 3, 0);
}
