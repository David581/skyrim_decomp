// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x8ea520 Function_8ea520::Function8ea520
// CI hash: 0x8ea520 ?Function8ea520@Function_8ea520@@QEAAXPEAX@Z
// Adapted bodies: none
#include "Function_8ea520.h"

// Loads the base and two members from the buffer, then runs one more step in state six.
void Function_8ea520::Function8ea520(void* a_buf)
{
    Helper8d9df0(this, a_buf);
    Helper8ddb60(&member38, a_buf);
    Helper8db940(&member48, a_buf);
    if (state14 == 6) {
        Helper8d8fd0(this);
    }
}
