// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; community declarations; merged units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6395d0 BGSSaveFormBuffer::sub_140599480
// CI hash: 0x6395d0 ?sub_140599480@BGSSaveFormBuffer@@QEAAXPEAVWin32FileType@@@Z
#include "BGSSaveFormBuffer_6395d0.h"

// Writes the form's header, the stored and the full size, and the data to the file, compressed when that works. While the manager's
// switch is set, only the room the data would take is written.
void BGSSaveFormBuffer::sub_140599480(Win32FileType* a_file)
{
    const std::uint32_t dataSize = bufferPosition;
    const std::uint32_t sizeType = Win32FileType::Function6141a0(dataSize);
    header.dataSizeType = static_cast<std::uint8_t>(sizeType);
    a_file->WriteBlock(&header, sizeof(header));
    if (g_saveLoadManager3223e60->unk120) {
        a_file->WriteBlock(nullptr, dataSize + 2 * Win32FileType::Function6141c0(sizeType));
    } else {
        const void* source = buffer;
        CompressionBuffer6395d0 compressed(dataSize);
        const std::uint32_t compressedSize = Compress632e60(source, dataSize, compressed.data, dataSize);
        const std::uint32_t storedSize = compressedSize ? compressedSize : dataSize;
        a_file->sub_1405790E0(storedSize, sizeType);
        a_file->sub_1405790E0(compressedSize ? dataSize : 0, sizeType);
        if (dataSize) {
            a_file->WriteBlock(compressedSize ? compressed.data : source, storedSize);
        }
    }
}
