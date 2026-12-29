// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling bodies; offsets, sizes and order come from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xec2f70 BTar::WriteFile
// Adapted bodies: BTar::WriteFile, BSStorage::WriteString, WriteBuffer::WriteString, FileCopyBuffer::FileCopyBuffer, FileCopyBuffer::~FileCopyBuffer
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b60000_1_o2.cpp:707 (BTar::WriteFile; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140470000_9_o2.cpp:816 (BSStorage::WriteString and WriteBuffer::WriteString; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141b62250.cpp:170 (FileCopyBuffer; CC0-1.0)
#include "FreeFunction_ec2f70.h"

// Copies a string behind its 16-bit length into the buffer, which already has the room.
inline void WriteBuffer::WriteString(const char* a_string)
{
    const std::uint32_t length = a_string ? static_cast<std::uint32_t>(std::strlen(a_string)) : 0;
    const std::uint16_t stored = static_cast<std::uint16_t>(length);
    std::memcpy(curPtr, &stored, sizeof(stored));
    curPtr += sizeof(stored);
    if (length != 0) {
        Function10c240(curPtr, GetFree(), a_string, length);
        curPtr += length;
    }
}

// Writes a string behind its 16-bit length. With a buffer the bytes are copied into it, without one
// the length and the text are written separately.
inline BSStorageDefs::ErrorCode BSStorage::WriteString(const char* a_string)
{
    const std::uint32_t length = a_string ? static_cast<std::uint32_t>(std::strlen(a_string)) : 0;
    BSStorageDefs::ErrorCode status;
    if (bWriteToBuffer && buffer) {
        status = Reserve(length + sizeof(std::uint16_t));
        if (status == BSStorageDefs::ErrorCode::kNone) {
            WriteBuffer* const to = buffer;
            to->WriteString(a_string);
        }
    }
    else {
        status = WriteValue(static_cast<std::uint16_t>(length));
        if (status == BSStorageDefs::ErrorCode::kNone && length != 0) {
            status = Write(length, reinterpret_cast<const std::uint8_t*>(a_string));
        }
    }
    return status;
}

namespace
{
    // The block that a file is copied through.
    struct FileCopyBuffer
    {
        // Takes the block.
        FileCopyBuffer() : pBuffer(new std::uint8_t[0xA00000]) {}
        // Returns the block.
        ~FileCopyBuffer()
        {
            if (pBuffer) {
                delete[] pBuffer;
            }
        }

        std::uint8_t* pBuffer;  // 00
    };
}

// Appends a file from disk to an archive: its name in the archive, its size and then its contents.
BTar::Result BTar::WriteFile(BSStorage& a_tarFile, const SourceFile& a_file)
{
    BSSystemFileStorage fileToTar(a_file.FileOnDisk.value, 0, false);
    std::uint64_t fileSize = 0;
    if (fileToTar.IsGood()) {
        fileToTar.Functionec33a0(&fileSize);
    }
    Result error = a_tarFile.WriteString(a_file.TarName.value) != BSStorageDefs::ErrorCode::kNone ? kWriteFailed : kSuccess;
    if (error == kSuccess) {
        if (a_tarFile.WriteValue(fileSize) != BSStorageDefs::ErrorCode::kNone) {
            error = kWriteFailed;
        }
    }
    if (fileSize > 0 && error == kSuccess) {
        FileCopyBuffer buffer;
        std::uint32_t remaining = static_cast<std::uint32_t>(fileSize);
        while (remaining != 0 && error == kSuccess) {
            const std::uint32_t chunk = remaining < 0xA00000 ? remaining : 0xA00000;
            error = fileToTar.Read(chunk, buffer.pBuffer) != BSStorageDefs::ErrorCode::kNone ? kReadFailed : kSuccess;
            if (error == kSuccess) {
                if (a_tarFile.Write(chunk, buffer.pBuffer) != BSStorageDefs::ErrorCode::kNone) {
                    error = kWriteFailed;
                }
            }
            remaining -= chunk;
        }
    }
    return error;
}
