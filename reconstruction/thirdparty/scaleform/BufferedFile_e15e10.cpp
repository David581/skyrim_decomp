// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xe15e10 Scaleform::BufferedFile::LoadBuffer
// Adapted bodies: none
#include "BufferedFile_e15e10.h"

// Reads the next block when the buffer is in the loading state and records the byte count.
void BufferedFile::LoadBuffer()
{
    if (state20 != 1) {
        return;
    }
    const std::int32_t count = file10->Slot10(buffer18, 0x1FF8);
    unk24 = 0;
    count28 = count < 0 ? 0 : count;
    total30 += count28;
}
