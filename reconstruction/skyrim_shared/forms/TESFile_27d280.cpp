// Source exposure: mixed (the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x27d280 TESFile::Function27d280
// Adapted bodies: none
#include "TESFile_27d280.h"

bool TESFile::Function27d280(WordTriple27d280* a_triple)
{
    if (bigEndian && chunkSize2A0 < sizeof(WordTriple27d280)) {
        a_triple->first = _byteswap_ulong(a_triple->first);  // swap bytes of a big-endian field
        a_triple->last  = _byteswap_ulong(a_triple->last);  // swap bytes of a big-endian field
    }
    bool result = Function1cdd10(a_triple, sizeof(WordTriple27d280));
    if (bigEndian) {
        a_triple->first = _byteswap_ulong(a_triple->first);  // swap bytes of a big-endian field
        a_triple->last  = _byteswap_ulong(a_triple->last);  // swap bytes of a big-endian field
    }
    return result;
}
