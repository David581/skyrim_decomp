// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x17bce0 (reconstruction/unmapped/support/Function_17bce0.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x54ce20 Function_54ce20::~Function_54ce20
// CI hash: 0x54ce20 ??1Function_54ce20@@QEAA@XZ
#include "Function_54ce20.h"

// guess: drops the held reference, if there is one, and clears the pointer.
Function_54ce20::~Function_54ce20()
{
    if (ptr) {
        Helperaa2770(ptr);
    }
    ptr = nullptr;
}
