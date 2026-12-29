// Source exposure: mixed (names and declarations from the sibling decompilation; the 2013 symbol map through a merged unit; the pinned image listing).
// Code origin: adapted from the merged bssystem/StreamBuffer_ed7360, which adapts the Fallout 4 decompilation; offsets checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141b87da0.cpp:116
// StreamBuffer_f02100: STANDIN GUESS(low); the merged StreamBuffer_f01d60 with the member that is compared here, which that class does not declare
// StreamBuffer_f02100::WriteAt, StreamBuffer_f02100::FlushBuffer, kLocked, flushed, a_buffer, a_position, a_bytes, a_written: from StreamBuffer in bssystem/StreamBuffer_ed7360.h, labelled there; StreamBuffer_f01d60, Stream_f01d60, ErrorCode_f01d60, FilePosition_f01d60 and their members: from unmapped/support/StreamBuffer_f01d60.h, labelled there
// body: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); of WriteAt, through the merged unit
#pragma once

#include <cstdint>

#include "StreamBuffer_f01d60.h"

// A window of a stream that is held in memory.
class StreamBuffer_f02100 : public StreamBuffer_f01d60
{
public:
    static constexpr std::uint32_t kLocked = 1;

    // The merged callers in bssystem/BSResourceNiBinaryStream_f018a0.h and bssystem/Ownerf01980.h ignore the result.
    ErrorCode_f01d60 WriteAt(const void* a_buffer, FilePosition_f01d60 a_position, FilePosition_f01d60 a_bytes, FilePosition_f01d60& a_written);  // compared: 0xf02100

    // Writes the whole buffer to the stream.
    ErrorCode_f01d60 FlushBuffer()
    {
        FilePosition_f01d60 flushed = 0;
        return rStream.Write(pBuffer, uiBufferSize, flushed);
    }
};
static_assert(sizeof(StreamBuffer_f02100) == sizeof(StreamBuffer_f01d60), "StreamBuffer_f02100 adds no member");
