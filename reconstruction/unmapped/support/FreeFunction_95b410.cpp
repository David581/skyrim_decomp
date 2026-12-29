// Source exposure: mixed (the pinned image listing; community declarations through the included header).
// Code origin: original reconstruction from the pinned image listing, on the declarations of the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x95b410 Function95b410
// Adapted bodies: String_5b5470::Set through FreeFunction_95da80.h, which adapts the merged String_610d20::Set (reconstruction/unmapped/support/FreeFunction_610d20.h).
#include "FreeFunction_95b410.h"

// Queues the box that reports the login error, when the check allows it. Returns whether the box was queued.
bool Function95b410()
{
    if (IsAvailable_57b9b0()) {
        MessageBoxData_5b5470* const box = new MessageBoxData_5b5470();
        // literal: OBSERVED; length folded. A key of the interface's translation files. The assignment calls String_5b5470::Set, defined in FreeFunction_95da80.h, which takes the length of the text when the program is built.
        box->bodyText = "$LoginError_VPC";
        box->buttons.Add(g_button_95b410);
        box->unk38 = 0x19;
        box->unk48 = 0x0A;
        QueueMessageBox_962a90(box);
        return true;
    }
    return false;
}
