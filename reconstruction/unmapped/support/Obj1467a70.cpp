// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x1467a70 Obj1467a70::Function1467a70
// CI hash: 0x1467a70 ?Function1467a70@Obj1467a70@@QEAA?AUByteRange1467a70@@_K@Z
// Adapted bodies: none
#include "Obj1467a70.h"

// Lengthens the buffer and returns the part that was added.
ByteRange1467a70 Obj1467a70::Function1467a70(std::size_t a_size)
{
    return unk1D8.Extend(a_size);
}
