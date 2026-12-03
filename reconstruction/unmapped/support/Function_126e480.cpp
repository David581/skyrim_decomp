// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x126e480 Function_126e480::~Function_126e480
// CI hash: 0x126e480 ??1Function_126e480@@QEAA@XZ
// Adapted bodies: none
#include "Function_126e480.h"

// Destroys the element range, frees the storage through a global hook and clears the three pointers (guess).
Function_126e480::~Function_126e480()
{
    if (data != nullptr) {
        Helper_1264e70(data, end, this);
        if (g_3356368 != 0 && g_3356370 != nullptr) {
            g_3356370(data);
        }
        data = nullptr;
        end = nullptr;
        cap = nullptr;
    }
}
