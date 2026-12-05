// Source exposure: mixed (image RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xfe48a0 BSIStream::~BSIStream
// CI hash: 0xfe48a0 ??1BSIStream@@UEAA@XZ
// Adapted bodies: none
#include "BSIStream_fe48a0.h"

// Closes the stream if one is attached; the base destructor then releases it and the name.
BSIStream::~BSIStream()
{
    if (stream) {
        stream->Shut();
    }
}
