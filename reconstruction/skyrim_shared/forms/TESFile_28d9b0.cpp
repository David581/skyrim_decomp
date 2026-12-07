// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x28d9b0 TESFile::ReadHeader28d9b0
// Adapted bodies: none
#include "TESFile_28d9b0.h"

bool TESFile::ReadHeader28d9b0(RecordHeader28d9b0* a_header)
{
    if (bigEndian && chunkSize2A0 < sizeof(RecordHeader28d9b0)) {
        a_header->first = _byteswap_ushort(a_header->first);  // swap bytes of a big-endian field
        a_header->second = _byteswap_ulong(a_header->second);  // swap bytes of a big-endian field
    }
    bool result = ReadData(a_header, sizeof(RecordHeader28d9b0));
    if (bigEndian) {
        a_header->first = _byteswap_ushort(a_header->first);  // swap bytes of a big-endian field
        a_header->second = _byteswap_ulong(a_header->second);  // swap bytes of a big-endian field
    }
    return result;
}
