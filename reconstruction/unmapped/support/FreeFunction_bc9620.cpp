// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names; community declarations through the included shared headers and for the error code).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbc9620 BShkbHkxDB::StreamAdaptor::read
// CI hash: 0xbc9620 ?read@StreamAdaptor@BShkbHkxDB@@UEAAHPEAXH@Z
// Adapted bodies: none
#include "FreeFunction_bc9620.h"

// Refuses a stream that is open for writing; a_read is then left as the caller passed it.
inline BSResource::ErrorCode ReadStream(
    const BSResource::Stream& a_stream, void* a_buffer, std::uint64_t a_toRead, std::uint64_t& a_read)
{
    if ((a_stream.flags & BSResource::StreamBase::kWritable) != 0)
    {
        return kUnsupported;
    }
    return a_stream.DoRead(a_buffer, a_toRead, a_read);
}

// Reads up to a_size bytes, moves the position on by the number read and returns that number.
// The error code is ignored. NOTE: original: the count has no starting value, so after a refused read
// the number is unspecified; the adaptor is meant for streams that are open for reading.
int BShkbHkxDB::StreamAdaptor::read(void* a_buffer, int a_size)
{
    std::uint64_t bytesRead;
    ReadStream(*stream, a_buffer, a_size, bytesRead);
    position += bytesRead;
    return static_cast<int>(bytesRead);
}
