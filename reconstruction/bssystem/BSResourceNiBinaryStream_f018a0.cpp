// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf018a0 BSResourceNiBinaryStream::Functionff018a0
// Adapted bodies: none
#include "BSResourceNiBinaryStream_f018a0.h"

void BSResourceNiBinaryStream::Functionff018a0(const void* data, std::uint32_t size)
{
    std::uint64_t done = 0;
    if (buffer) {
        buffer->WriteAtf02100(data, streamPos, size, done);
        streamPos += done;
        return;
    }
    if ((stream->flags & BSResource::Stream::kWriteMode)) {
        stream->WriteBytes(data, size, done);
    }
    streamPos += done;
}
