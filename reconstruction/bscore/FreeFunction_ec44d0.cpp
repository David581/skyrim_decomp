// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: MakeDirAndFile_ec44d0.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xec44d0 MakeDirAndFile_ec44d0
// CI hash: 0xec44d0 ?MakeDirAndFile_ec44d0@@YAXPEBDAEAUFileNameHash_ec4350@@1@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b60000_9_o2.cpp:1592
// Adapted bodies: MakeDirAndFile_ec44d0.
#include "FreeFunction_ec44d0.h"

#include <cstddef>
#include <string.h>

constexpr char kSeparator = 0x5C;  // backslash

// Splits a path and hashes its directory and its file name apart. The directory is hashed like a name without
// an extension; a path without a directory counts as one in the current directory.
void MakeDirAndFile_ec44d0(const char* a_path, FileNameHash_ec4350& a_dirHash, FileNameHash_ec4350& a_fileHash)
{
    char drive[16];
    char dir[260];
    char file[260];
    char ext[16];
    drive[0] = 0;
    dir[0] = 0;
    file[0] = 0;
    ext[0] = 0;
    _splitpath_s(a_path, drive, 16, dir, 260, file, 260, ext, 16);
    HashFileName_ec4350(reinterpret_cast<const unsigned char*>(file), reinterpret_cast<const unsigned char*>(ext), &a_fileHash);

    strcpy_s(file, 260, drive);
    strcat_s(file, 260, dir);
    if (file[0] == 0) {
        file[0] = '.';
        file[1] = 0;
    }
    const std::size_t length = strlen(file);
    if (file[length - 1] == kSeparator) {
        file[length - 1] = 0;
    }

    a_dirHash.first = static_cast<std::uint8_t>(tolower(static_cast<unsigned char>(file[0])));
    a_dirHash.crc = 0;
    unsigned int hash = 0;
    if (!a_dirHash.first) {
        a_dirHash.length = 0;
        a_dirHash.penultimate = 0;
        a_dirHash.last = 0;
        return;
    }
    const unsigned char* next = reinterpret_cast<const unsigned char*>(file) + 1;
    if (next[0] && next[1]) {
        unsigned int count = 3;
        const unsigned char* end = next + 2;
        while (*end) {
            const int c = tolower(*next);
            hash = c + (hash << 6) + (hash << 16) - hash;
            ++count;
            ++next;
            ++end;
        }
        a_dirHash.length = static_cast<std::uint8_t>(count);
        a_dirHash.crc = hash;
        a_dirHash.penultimate = static_cast<std::uint8_t>(tolower(next[0]));
        a_dirHash.last = static_cast<std::uint8_t>(tolower(next[1]));
    } else {
        if (next[0]) {
            a_dirHash.last = static_cast<std::uint8_t>(tolower(next[0]));
            a_dirHash.length = 2;
        } else {
            a_dirHash.length = 1;
            a_dirHash.last = a_dirHash.first;
        }
        a_dirHash.penultimate = 0;
    }
}
