// Source exposure: mixed (the pinned image listing; sibling sources through the included headers; the sources of the included headers, named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none; those of the text class are named in the header
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x610c00 Request610c00::Function610c00
// CI hash: 0x610c00 ?Function610c00@Request610c00@@QEAAX_N@Z
// currentText, currentCallback: GUESS(low)
#include "Request610c00_610c00.h"

// Ends the request: empties it first, then tells the callback, if there is one, the text and whether it worked.
void Request610c00::Function610c00(bool a_success)
{
    const Text610c00           currentText(text);
    const FinishCallback610c00 currentCallback(callback);
    Function610d20();
    if (currentCallback) {
        currentCallback(currentText.QString(), a_success);
    }
}
