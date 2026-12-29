// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the included UrlText_13e5980.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13e5fe0 Obj13e5fe0::AddParameter
// CI hash: 0x13e5fe0 ?AddParameter@Obj13e5fe0@@QEAAXPEBD0@Z
// Adapted bodies: none.
#include "Obj13e5fe0.h"

// Adds one named value to the address. Does nothing when there is no value or no name.
void Obj13e5fe0::AddParameter(const char* a_name, const char* a_value)
{
    if (a_value && BeginParameter(a_name)) {
        AppendEscaped(a_value);
    }
}
