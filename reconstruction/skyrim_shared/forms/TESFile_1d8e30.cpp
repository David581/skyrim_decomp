// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1d8e30 TESFile::ReadWords1d8e30
// Adapted bodies: none
#include "TESFile_1d8e30.h"

bool TESFile::ReadWords1d8e30(std::uint32_t* a_words, std::uint32_t a_count)
{
    bool result = ReadData(a_words, 4 * a_count);
    if (bigEndian && a_count) {
        std::uint32_t* to = a_words;
        std::size_t    left = a_count;
        do {
            std::uint32_t word = *a_words++;
            *to++ = _byteswap_ulong(word);  // swap bytes of a big-endian field
            --left;
        } while (left);
    }
    return result;
}
