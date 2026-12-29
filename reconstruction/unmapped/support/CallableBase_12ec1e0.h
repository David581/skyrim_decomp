// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// bnet::FileChunk: EXE_RTTI STANDIN; the name is in the type of the callback; its members are those of the merged Stream12eb060, taken as its base
// bnet::FileChunkParams, bnet::FileChunkFunction, DownloadBuffer_12ec1e0, DownloadHandler_12ec1e0: GUESS(low) STANDIN; the handler is a lambda in the image, which has only a number for a name
// IsLast, a_other, data, size, received, chunkSize, FinishDownload_12ec650, a_requestId, a_result, a_buffer, a_params, requestId, code, count, buffer: GUESS(low)
// BSPlatform::BNetResult: EXE_RTTI
// bnet::CallbackParams, bnet::HttpResponseInfo, bnet_std::detail::FunctionImpl, Function12b4840, Stream12eb060, ReadNext12ed9c0, g_sentinel_1ae4400_12eb060: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "Callback.h"
#include "FreeFunction_12b4840.h"
#include "FreeFunction_12eb060.h"

namespace BSPlatform
{
enum BNetResult : int;
}

namespace bnet
{
// A piece of a file that is being downloaded.
class FileChunk : public Stream12eb060
{
public:
    // Tells whether nothing is left to read. When the rest is not known, an empty piece is the last one.
    bool IsLast() const
    {
        if (remaining == g_sentinel_1ae4400_12eb060) {
            return count == 0;
        }
        return remaining == 0;
    }
};

// The merged CallbackParams with its move only declared: the merged one defines the move in place, and these functions
// call the one of the image. The merged Result_1281140 of Notifier12f00b0.h is a view of it with an untyped response.
struct FileChunkParams : CallbackParams<std::shared_ptr<FileChunk>, HttpResponseInfo>
{
    // noexcept: the exception data of the image marks 0x12811d0, the only function that 0x1281140 calls, as one that cannot throw.
    FileChunkParams(FileChunkParams&& a_other) noexcept;  // callee at 0x1281140
};
static_assert(offsetof(FileChunkParams, response) == 0x08, "FileChunkParams::response offset");
static_assert(offsetof(FileChunkParams, result) == 0x18, "FileChunkParams::result offset");
static_assert(sizeof(FileChunkParams) == 0x450, "FileChunkParams size");

using FileChunkFunction = bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable, void(FileChunkParams&&)>;
}  // namespace bnet

// Where a download goes, and how much of it has arrived.
struct DownloadBuffer_12ec1e0
{
    std::uint8_t* data;       // 00
    std::size_t   size;       // 08
    std::size_t   received;   // 10
    std::size_t   chunkSize;  // 18
};
static_assert(sizeof(DownloadBuffer_12ec1e0) == 0x20, "DownloadBuffer_12ec1e0 size");

// Reports the result to the request and frees the buffer record. The merged FreeFunction_12ec650.h declares it as Function12ec650,
// with a record that has only its size.
void FinishDownload_12ec650(std::uint64_t a_requestId, BSPlatform::BNetResult a_result, DownloadBuffer_12ec1e0* a_buffer);  // callee at 0x12ec650

// The callback that a download into memory leaves for each piece.
struct DownloadHandler_12ec1e0
{
    // Counts the piece that has arrived and asks for the next one behind it. After the last piece, or when one failed, it finishes the download.
    void operator()(bnet::FileChunkParams a_params) const
    {
        const std::uint64_t requestId = a_params.requestId;
        const std::uint32_t code = Function12b4840(reinterpret_cast<const void*>(a_params.result));
        if (code != 0) {
            FinishDownload_12ec650(requestId, static_cast<BSPlatform::BNetResult>(code), buffer);
            return;
        }
        const std::size_t count = a_params.response->count;
        buffer->received += count;
        if (!a_params.response->IsLast()) {
            // NOTE: original asks for a whole chunk again, however little room is left in the buffer.
            ReadNext12ed9c0(a_params.response.get(), buffer->data + buffer->received, buffer->chunkSize);
        } else {
            FinishDownload_12ec650(requestId, static_cast<BSPlatform::BNetResult>(0), buffer);
        }
    }

    DownloadBuffer_12ec1e0* buffer;  // 00
};
