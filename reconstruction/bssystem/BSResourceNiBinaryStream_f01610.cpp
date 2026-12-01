// Source exposure: mixed (pinned image listing; community source).
// Code origin: original, from the pinned image listing; class, field and slot names from community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf01610 BSResourceNiBinaryStream::Functionf01610
// Adapted bodies: none
#include "BSResourceNiBinaryStream_f01610.h"

// Seeks by a_offset. Without a buffer the seek is forwarded to the underlying stream.
// With a buffer, the in-memory position moves and is clamped to the stream's total size.
void BSResourceNiBinaryStream::Functionf01610(std::int32_t a_offset)
{
    if (buffer) {
        streamPos += a_offset;
        std::uint32_t size = stream->totalSize;
        if (streamPos > size) {
            streamPos = size;
            return;
        }
    } else {
        return stream->DoSeek(a_offset, SeekMode::kCur, streamPos);
    }
}
