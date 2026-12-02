// Source exposure: mixed (pinned image listing; CrashLogger PDB name; community declarations).
// Code origin: original, from the pinned image listing; the owner and member names come from community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x146260 TESFile::ReadUInt32MaybeSwapped
// CI hash: 0x146260 ?ReadUInt32MaybeSwapped@TESFile@@QEAA_NPEAI@Z
// Adapted bodies: none
#include <intrin.h>

#include "AlchemyItem_146260.h"

// Owner is TESFile rather than the file's AlchemyItem: the function reads through the
// file's own reader and tests the file's big-endian flag.
// Reads one 32-bit value and reverses its byte order when the flag is set.
// Returns the result of the read.
bool TESFile::ReadUInt32MaybeSwapped(std::uint32_t* a_value)
{
    bool result = ReadData(a_value, sizeof(std::uint32_t));
    if (isBigEndian) {
        *a_value = _byteswap_ulong(*a_value);  // reverses the byte order of the 32-bit value
    }
    return result;
}
