// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x17bce0 (reconstruction/unmapped/support/Function_17bce0.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0xbd91a0 Function_bd91a0::~Function_bd91a0
// CI hash: 0xbd91a0 ??1Function_bd91a0@@QEAA@XZ
#include "Function_bd91a0.h"

// guess: drops the held reference, if there is one, and clears the pointer.
Function_bd91a0::~Function_bd91a0()
{
    if (ptr) {
        Helperaa2770(ptr);
    }
    ptr = nullptr;
}
