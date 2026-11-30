// Source exposure: mixed (names from the CrashLogger PDB; the pinned image listing).
// Code origin: original
// SPDX-License-Identifier: CC0-1.0
// 0xe14660 Scaleform::Thread::MSleep
// Adapted bodies: none
#include "Thread_e14660.h"

namespace Scaleform
{
// Sleeping always succeeds, so the call result is a plain true.
bool Thread::MSleep(std::uint32_t a_milliseconds)
{
    ::Sleep(a_milliseconds);
    return true;
}
}
