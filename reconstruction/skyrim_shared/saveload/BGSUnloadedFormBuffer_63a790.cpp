// Source exposure: mixed (Fallout 4 sibling decompilation; community headers, CrashLogger PDB names and fo4-private names through the included merged headers; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation (see Adapted bodies); offsets and callees come from the pinned image listing.
// Adapted bodies: BGSUnloadedFormBuffer_63a790::SaveTo and the constructor of ChangeFormHeader, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d00000_a_o2.cpp (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x63a790 BGSUnloadedFormBuffer_63a790::SaveTo
// CI hash: 0x63a790 ?SaveTo@BGSUnloadedFormBuffer_63a790@@QEAAXPEAVWin32FileType@@II@Z
#include "BGSUnloadedFormBuffer_63a790.h"

// Writes a block to the file and counts what was written.
inline void WriteBytes(Win32FileType* a_file, const void* a_data, std::uint32_t a_size)
{
    std::uint32_t count = 1;
    a_file->bytesWritten += a_file->writeFn(a_file, a_data, a_size, &count, 1);
}

// Writes the kept data of the form back to a save game: a new header, the stored and the uncompressed size, then the data.
void BGSUnloadedFormBuffer_63a790::SaveTo(Win32FileType* a_file, std::uint32_t a_formID, std::uint32_t a_changeFlags)
{
    char* const data = buffer;
    char* position = data + 2;

    ChangeFormHeader header;
    header.id.SetNumericID(a_formID);
    header.changeFlags = a_changeFlags;
    header.type = static_cast<std::uint8_t>(data[0]);
    header.version = static_cast<std::uint8_t>(data[1]);
    WriteBytes(a_file, &header, sizeof(header));

    const SIZE_TYPE sizeType = static_cast<SIZE_TYPE>(header.type >> 6);
    unsigned int dataSize = 0;
    position += LoadGameSizeFromBuffer(position, dataSize, sizeType);
    a_file->sub_1405790E0(dataSize, sizeType);

    unsigned int uncompressedSize = 0;
    position += LoadGameSizeFromBuffer(position, uncompressedSize, sizeType);
    a_file->sub_1405790E0(uncompressedSize, sizeType);

    if (dataSize != 0) {
        WriteBytes(a_file, position, dataSize);
    }
}
