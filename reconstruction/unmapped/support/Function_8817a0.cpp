// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x8817a0 Function_8817a0::Function8817a0
// CI hash: 0x8817a0 ?Function8817a0@Function_8817a0@@QEAAXPEAUThread_8817a0@@@Z
// Adapted bodies: none
#include "Function_8817a0.h"

// Pushes a cleared sixteen-byte stack entry, then hands the current stack position on (guess).
void Function_8817a0::Function8817a0(Thread_8817a0* a_thread)
{
    {
        StackPos_8817a0 pos = a_thread->AllocStack(0x10);
        auto* slot = reinterpret_cast<std::uint64_t*>(a_thread->stackBase + pos.offset);
        slot[0] = 0;
        slot[1] = 0;
    }
    Helper_87fad0(a_thread->stackBase + a_thread->objOffset);
}
