// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// 0x383eb0 BufferGuard_383eb0::~BufferGuard_383eb0
// CI hash: 0x383eb0 ??1BufferGuard_383eb0@@QEAA@XZ
// 0x383f00 OutputGuard_383eb0::~OutputGuard_383eb0
// CI hash: 0x383f00 ??1OutputGuard_383eb0@@QEAA@XZ
// Adapted bodies: none
#include "BufferGuard_383eb0_383eb0.h"

// Release the stream buffer lock when an output operation ends.
BufferGuard_383eb0::~BufferGuard_383eb0()
{
    if (stream.rdbuf()) {
        stream.rdbuf()->Unlock();
    }
}

// Finish output before the base guard releases the buffer.
OutputGuard_383eb0::~OutputGuard_383eb0()
{
    stream._Osfx();
}
