// Source exposure: mixed (Fallout 4 sibling decompilation, bodies adapted from it; the 2013 symbol map; community declarations; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xed7360 BSResource::StreamBuffer<BSResource::LooseFileSBTraits>::WriteAt
// CI hash: 0xed7360 ?WriteAt@?$StreamBuffer@ULooseFileSBTraits@BSResource@@@BSResource@@QEAA?AW4ErrorCode@2@PEBX_K1AEA_K@Z
// Adapted bodies: BSResource::StreamBuffer::WriteAt, BSResource::LooseFileSBTraits::Write and BSSystemFile::Write from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141b87da0.cpp (CC0-1.0)
#include "StreamBuffer_ed7360.h"

#include <string.h>

// Writes a_bytes at a_position through the buffer. When the buffer is full it is flushed, and as many whole
// buffers as remain go straight to the stream. a_written receives the number of bytes taken.
template <class Traits>
BSResource::ErrorCode BSResource::StreamBuffer<Traits>::WriteAt(
    const void* a_buffer, std::uint64_t a_position, std::uint64_t a_bytes, std::uint64_t& a_written)
{
    const char* source = static_cast<const char*>(a_buffer);
    std::uint64_t remaining = a_bytes;
    std::uint64_t total = 0;
    std::uint64_t written = 0;
    std::uint32_t available;
    char* dest;
    ErrorCode result;
    {
        std::uint32_t lockedBytes = 0;
        void* data = nullptr;
        result = LockAtWrite(data, lockedBytes, a_position);
        if (result == ErrorCode::kNone)
        {
            available = lockedBytes;
            dest = static_cast<char*>(data);
        }
    }
    if (result == ErrorCode::kNone)
    {
        do
        {
            if (remaining == 0)
            {
                break;
            }
            if (available != 0)
            {
                written = available < remaining ? available : remaining;
                memcpy_s(dest, available, source, written);
                total += written;
                source += written;
                remaining -= written;
                pos += written;
                available -= static_cast<std::uint32_t>(written);
            }
            else
            {
                result = FlushBuffer();
                startPos = pos;
                available = bufferSize;
                endPos = startPos + bufferSize;
                if (result == ErrorCode::kNone && remaining >= bufferSize)
                {
                    const std::uint64_t direct = remaining - remaining % bufferSize;
                    if (direct != 0)
                    {
                        result = Traits::Write(stream, source, direct, written);
                        if (result == ErrorCode::kNone)
                        {
                            total += written;
                            source += written;
                            remaining -= written;
                            pos += written;
                            if (written == direct)
                            {
                                startPos = pos;
                                endPos = pos + bufferSize;
                                available = bufferSize;
                            }
                            else
                            {
                                startPos = pos - pos % bufferSize;
                                endPos = startPos + bufferSize;
                                available = static_cast<std::uint32_t>(endPos - pos);
                            }
                        }
                    }
                }
                dest = static_cast<char*>(buffer) + (pos - startPos);
            }
        } while (result == ErrorCode::kNone);
    }
    flags &= ~kLocked;
    a_written = total;
    return result;
}

template BSResource::ErrorCode BSResource::StreamBuffer<BSResource::LooseFileSBTraits>::WriteAt(
    const void*, std::uint64_t, std::uint64_t, std::uint64_t&);
