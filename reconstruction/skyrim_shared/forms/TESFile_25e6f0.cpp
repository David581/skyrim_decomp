// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x25e6f0 TESFile::Function25e6f0
// Adapted bodies: none
#include "TESFile_25e6f0.h"

#include <intrin.h>

bool TESFile::Function25e6f0(std::uint16_t* a_value)
{
    if (isBigEndian && actualChunkSize < 2) {
        // byte order swap: the file stores 16-bit values big endian
        *a_value = _byteswap_ushort(*a_value);
    }
    const bool read = ReadData(a_value, 2);
    if (isBigEndian) {
        // byte order swap: the file stores 16-bit values big endian
        *a_value = _byteswap_ushort(*a_value);
    }
    return read;
}
