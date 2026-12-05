// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xebee00 BSFile::OpenFromFile
// Adapted bodies: none
#include "BSFile_ebee00.h"

bool BSFile::OpenFromFile(iobuf* a_stream)
{
    if (file) {
        return true;
    }
    bufferReadSize = 0;
    pos = 0;
    ZeroBuffer();
    file = a_stream;
    Functionebf9f0();
    return isGood;
}
