// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf01830 BSResourceNiBinaryStream::Functionff01830
// Adapted bodies: none
#include "BSResourceNiBinaryStream_f01830.h"

void BSResourceNiBinaryStream::Functionff01830(void* data, std::uint32_t size)
{
    std::uint64_t done = 0;
    if (buffer) {
        buffer->ReadAtf01f10(data, streamPos, size, done);
        streamPos += done;
        return;
    }
    if (!(stream->flags & BSResource::Stream::kWriteMode)) {
        stream->ReadBytes(data, size, done);
    }
    streamPos += done;
}
