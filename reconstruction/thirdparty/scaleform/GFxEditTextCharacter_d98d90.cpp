// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd98d90 Scaleform::GFx::Clipboard::ReleaseStyledText
// CI hash: 0xd98d90 ?ReleaseStyledText@Clipboard@GFx@Scaleform@@QEAAXXZ
// Adapted bodies: none
#include "GFxEditTextCharacter_d98d90.h"

// Owner: the CrashLogger name places this function in Scaleform::GFx::Clipboard, not in the
// file's class GFxEditTextCharacter (that class is kept only for the lint; the file name is a guess).
// Releases the reference-counted object at offset 0x38, if there is one, and clears the member.
void Scaleform::GFx::Clipboard::ReleaseStyledText()
{
    if (unk38) {
        unk38->Release();
        unk38 = nullptr;
    }
}
