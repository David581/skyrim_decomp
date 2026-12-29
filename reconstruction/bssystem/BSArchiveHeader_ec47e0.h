// Source exposure: mixed (the pinned image listing; community declarations; one helper adapted from the Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; the layout follows the community header and the byte swap helper the Fallout 4 decompilation.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142920000_a_o2.cpp:137
// BSArchiveHeader_ec47e0: GUESS(low) STANDIN; the class BSArchiveHeader of Archive_eb4ba0.h, without the archive classes around it
// BSArchiveHeader_ec47e0::tag, BSArchiveHeader_ec47e0::version, BSArchiveHeader_ec47e0::headerSize, BSArchiveHeader_ec47e0::flags, BSArchiveHeader_ec47e0::directories, BSArchiveHeader_ec47e0::files, BSArchiveHeader_ec47e0::directoryNamesLength, BSArchiveHeader_ec47e0::fileNamesLength, BSArchiveHeader_ec47e0::archiveType: GUESS(low); members of BSArchiveHeader in CommonLibSSE-NG
// BSArchiveHeader_ec47e0::SwapEndian, SwapBytes_ec47e0, a_value, bytes: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>

// Reverses the order of the four bytes of one value.
inline void SwapBytes_ec47e0(std::uint32_t& a_value)
{
    char* const bytes = reinterpret_cast<char*>(&a_value);
    std::swap(bytes[0], bytes[3]);
    std::swap(bytes[1], bytes[2]);
}

// The same for the two bytes of a short value.
inline void SwapBytes_ec47e0(std::uint16_t& a_value)
{
    char* const bytes = reinterpret_cast<char*>(&a_value);
    std::swap(bytes[0], bytes[1]);
}

// The first bytes of an archive file.
class BSArchiveHeader_ec47e0
{
public:
    // Turns every number of the header from one byte order into the other.
    void SwapEndian();  // compared: 0xec47e0

    std::uint32_t tag;                   // 00
    std::uint32_t version;               // 04
    std::uint32_t headerSize;            // 08
    std::uint32_t flags;                 // 0C
    std::uint32_t directories;           // 10
    std::uint32_t files;                 // 14
    std::uint32_t directoryNamesLength;  // 18
    std::uint32_t fileNamesLength;       // 1C
    std::uint16_t archiveType;           // 20
};
static_assert(offsetof(BSArchiveHeader_ec47e0, fileNamesLength) == 0x1C, "BSArchiveHeader_ec47e0::fileNamesLength offset");
static_assert(offsetof(BSArchiveHeader_ec47e0, archiveType) == 0x20, "BSArchiveHeader_ec47e0::archiveType offset");
static_assert(sizeof(BSArchiveHeader_ec47e0) == 0x24, "BSArchiveHeader_ec47e0 size");
