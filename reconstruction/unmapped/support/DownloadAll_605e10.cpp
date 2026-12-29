// Source exposure: mixed (the pinned image listing and its run-time type information; the sources of the included header, named there).
// Code origin: original reconstruction from the pinned image listing, in the form of the merged ShowModsNotMounted_95dd00 (reconstruction/unmapped/support/FreeFunction_95da80.cpp).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, from its look-alike 0x95dd00 (reconstruction/unmapped/support/FreeFunction_95da80.cpp)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x605e10 DownloadAll::ShowMessageBox
// CI hash: 0x605e10 ?ShowMessageBox@DownloadAll@@QEAAXXZ
#include "DownloadAll_605e10.h"

// Puts up a message box without text or buttons, unless one is up.
void DownloadAll::ShowMessageBox()
{
    if (!messageBox) {
        messageBox = new MessageBoxData_5b5470();
        // literal: OBSERVED; empty string
        messageBox->bodyText = "";
        messageBox->unk38 = 0x19;
        messageBox->callback = new uiCallback;
        messageBox->unk48 = 0x0A;
        QueueMessageBox_5b5470(messageBox);
    }
}
