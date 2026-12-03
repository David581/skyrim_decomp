// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x1020b00 Function_1020b00::~Function_1020b00
// CI hash: 0x1020b00 ??1Function_1020b00@@QEAA@XZ
// Adapted bodies: none
#include "Function_1020b00.h"

// Calls the third virtual slot of the held object and clears the pointer.
Function_1020b00::~Function_1020b00()
{
    if (ptr) {
        ptr->V2();
        ptr = nullptr;
    }
}
