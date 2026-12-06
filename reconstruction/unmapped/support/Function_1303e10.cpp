// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x126e480 (reconstruction/unmapped/support/Function_126e480.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x1303e10 Function_1303e10::~Function_1303e10
// CI hash: 0x1303e10 ??1Function_1303e10@@QEAA@XZ
// Adapted bodies: none
#include "Function_1303e10.h"

// Destroys the element range, frees the storage through a global hook and clears the three pointers (guess).
Function_1303e10::~Function_1303e10()
{
    if (data != nullptr) {
        Helper_1303e10(data, end, this);
        if (g_3356368 != 0 && g_3356370 != nullptr) {
            g_3356370(data);
        }
        data = nullptr;
        end = nullptr;
        cap = nullptr;
    }
}
