// Source exposure: mixed (the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x27d220 TESFile::Function27d220
// Adapted bodies: none
#include "TESFile_27d220.h"

bool TESFile::Function27d220(WordPair27d220* a_pair)
{
    if (bigEndian && chunkSize2A0 < sizeof(WordPair27d220)) {
        a_pair->first  = _byteswap_ulong(a_pair->first);  // swap bytes of a big-endian field
        a_pair->second = _byteswap_ulong(a_pair->second);  // swap bytes of a big-endian field
    }
    bool result = Function1cdd10(a_pair, sizeof(WordPair27d220));
    if (bigEndian) {
        a_pair->first  = _byteswap_ulong(a_pair->first);  // swap bytes of a big-endian field
        a_pair->second = _byteswap_ulong(a_pair->second);  // swap bytes of a big-endian field
    }
    return result;
}
