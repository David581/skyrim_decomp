// Source exposure: mixed (names and declarations from the sibling decompilation; the 2013 symbol map through a merged unit; the pinned image listing).
// Code origin: adapted from the merged bssystem/StreamBuffer_ed7360, which adapts the Fallout 4 decompilation; offsets checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xf02100 StreamBuffer_f02100::WriteAt
// CI hash: 0xf02100 ?WriteAt@StreamBuffer_f02100@@QEAA?AW4ErrorCode_f01d60@@PEBX_K1AEA_K@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141b87da0.cpp:116
// Adapted bodies: StreamBuffer_f02100::WriteAt and StreamBuffer_f02100::FlushBuffer from StreamBuffer in bssystem/StreamBuffer_ed7360, which has WriteAt from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141b87da0.cpp (CC0-1.0)
// source, remaining, total, written, available, dest, result, lockedBytes, data, direct: as in bssystem/StreamBuffer_ed7360.cpp
#include "StreamBuffer_f02100.h"

#include <string.h>

// Writes a_bytes at a_position through the buffer. When the buffer is full it is flushed, and as many whole
// buffers as remain go straight to the stream. a_written receives the number of bytes taken.
ErrorCode_f01d60 StreamBuffer_f02100::WriteAt(const void* a_buffer, FilePosition_f01d60 a_position, FilePosition_f01d60 a_bytes, FilePosition_f01d60& a_written)
{
    const char* source = static_cast<const char*>(a_buffer);
    FilePosition_f01d60 remaining = a_bytes;
    FilePosition_f01d60 total = 0;
    FilePosition_f01d60 written = 0;
    std::uint32_t available;
    char* dest;
    ErrorCode_f01d60 result;
    {
        std::uint32_t lockedBytes = 0;
        void* data = nullptr;
        result = LockAtWrite(data, lockedBytes, a_position);
        if (result == kNone_f01d60) {
            available = lockedBytes;
            dest = static_cast<char*>(data);
        }
    }
    if (result == kNone_f01d60) {
        do {
            if (remaining == 0) {
                break;
            }
            if (available != 0) {
                written = available < remaining ? available : remaining;
                memcpy_s(dest, available, source, written);
                total += written;
                source += written;
                remaining -= written;
                uiPosInStream += written;
                available -= static_cast<std::uint32_t>(written);
            } else {
                result = FlushBuffer();
                uiStartPosInStream = uiPosInStream;
                available = uiBufferSize;
                uiEndPosInStream = uiStartPosInStream + uiBufferSize;
                if (result == kNone_f01d60 && remaining >= uiBufferSize) {
                    const FilePosition_f01d60 direct = remaining - remaining % uiBufferSize;
                    if (direct != 0) {
                        result = rStream.Write(source, direct, written);
                        if (result == kNone_f01d60) {
                            total += written;
                            source += written;
                            remaining -= written;
                            uiPosInStream += written;
                            if (written == direct) {
                                uiStartPosInStream = uiPosInStream;
                                uiEndPosInStream = uiPosInStream + uiBufferSize;
                                available = uiBufferSize;
                            } else {
                                uiStartPosInStream = uiPosInStream - uiPosInStream % uiBufferSize;
                                uiEndPosInStream = uiStartPosInStream + uiBufferSize;
                                available = static_cast<std::uint32_t>(uiEndPosInStream - uiPosInStream);
                            }
                        }
                    }
                }
                dest = static_cast<char*>(pBuffer) + (uiPosInStream - uiStartPosInStream);
            }
        } while (result == kNone_f01d60);
    }
    uiFlags &= ~kLocked;
    a_written = total;
    return result;
}
