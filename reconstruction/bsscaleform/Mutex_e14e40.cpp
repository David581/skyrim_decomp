// Source exposure: mixed (names from the CrashLogger PDB; the pinned image listing).
// Code origin: original
// SPDX-License-Identifier: CC0-1.0
// 0xe14e40 Scaleform::Mutex::Unlock
// Adapted bodies: none
#include "Mutex_e14e40.h"

namespace Scaleform
{
// The lock object releases the mutex and is handed the mutex as its argument.
void Mutex::Unlock()
{
    pImpl->Unlock(this);
}
}
