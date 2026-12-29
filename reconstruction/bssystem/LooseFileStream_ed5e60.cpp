// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; CrashLogger PDB names; through the included merged headers also sibling sources and FO4 PDB hints).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xed5e60 BSResource::LooseFileStream_ed5e60::DoOpen
// CI hash: 0xed5e60 ?DoOpen@LooseFileStream_ed5e60@BSResource@@UEAA?AW4ErrorCode@2@XZ
// Adapted bodies: none
#include "LooseFileStream_ed5e60.h"

#include <new>

#include "../bscore/AutoMemContext.h"
#include "../bscore/MemoryManager.h"
#include "ReadBuffer_edb9b0.h"

namespace BSResource
{
    // Makes the buffer in the shared read memory when the whole file is wanted and fits there, otherwise on the heap.
    inline void LooseFileStream_ed5e60::CreateBuffer()
    {
        AutoMemContext context(0xA);
        char* memory = nullptr;
        std::size_t bufferSize;
        if (flags & kWholeFile) {
            bufferSize = static_cast<std::uint32_t>(totalSize);
            std::size_t size = bufferSize;
            size += sizeof(StreamBuffer_ed5e60);
            memory = static_cast<char*>(ReadBuffer_edb9b0::Allocate(static_cast<std::uint32_t>(size)));
        }
        if (!memory) {
            AutoMemContext heapContext(0xA);
            bufferSize = location->DoQBufferHint();
            std::size_t size = bufferSize;
            size += sizeof(StreamBuffer_ed5e60);
            memory = static_cast<char*>(MemoryManager::Instance().Allocate(size, 0, false));
        }
        buffer = reinterpret_cast<StreamBuffer_ed5e60*>(memory);
        memory += sizeof(StreamBuffer_ed5e60);
        const std::uint32_t streamFlags = flags;
        new (buffer) StreamBuffer_ed5e60(&file, static_cast<std::uint32_t>(bufferSize), memory, (streamFlags & kWritable) != 0);
    }

    // Opens the file, reads its size and prepares the buffer of a buffered stream.
    ErrorCode LooseFileStream_ed5e60::DoOpen()
    {
        const std::uint32_t streamFlags = flags;
        std::uint32_t result = Functioned6b20((streamFlags & kWritable) != 0, false);
        position = 0;
        if (result == BSSystemFile_ed5e60::kSuccess) {
            std::uint64_t size = 0;
            result = file.GetSize(size);
            if (result == BSSystemFile_ed5e60::kSuccess) {
                totalSize = static_cast<std::uint32_t>(size);
                if (flags & kBuffered) {
                    CreateBuffer();
                }
            }
        }

        ErrorCode error;
        switch (result) {
        case BSSystemFile_ed5e60::kSuccess:
            error = ErrorCode::kNone;
            break;
        case BSSystemFile_ed5e60::kFileMissing:
            error = ErrorCode::kNotExist;
            break;
        case BSSystemFile_ed5e60::kBadPath:
            error = ErrorCode::kInvalidPath;
            break;
        case BSSystemFile_ed5e60::kBadHandle:
            error = ErrorCode::kFileError;
            break;
        default:
            error = ErrorCode::kFileError;
            break;
        }
        return error;
    }
}
