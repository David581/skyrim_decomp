// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// DownloadState_1284490, DownloadHandler_1284490: GUESS(low) STANDIN; the handler is a lambda in the image, which has only a number for a name
// data, received, size, FinishDownload_1284d70, a_state, a_result, a_params, code, next, left, state: GUESS(low)
// bnet::FileChunk, bnet::FileChunkParams, bnet::FileChunkFunction, Function12b4840, ReadNext12ed9c0: declared and labelled in the included header or the headers it includes
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "CallableBase_12ec1e0.h"
#include "Callback.h"

// A download into memory of a known size. A partial view: the function to call at the end comes after these members.
struct DownloadState_1284490
{
    std::shared_ptr<std::uint8_t> data;      // 00
    std::size_t                   received;  // 10
    std::size_t                   size;      // 18
};
static_assert(offsetof(DownloadState_1284490, received) == 0x10, "DownloadState_1284490::received offset");
static_assert(offsetof(DownloadState_1284490, size) == 0x18, "DownloadState_1284490::size offset");

// Reports the result, with the data when it is zero, and lets go of the data. The merged FreeFunction_1284d70.h declares it as
// Function1284d70, for a view of the state that has bytes in place of the two sizes.
void FinishDownload_1284d70(DownloadState_1284490* a_state, std::uint32_t a_result);  // callee at 0x1284d70

// The callback that the download leaves for each piece. The merged FileChunkClosure1280750 is a view of it with an untyped pointer.
struct DownloadHandler_1284490
{
    // Counts the piece that has arrived and asks for the rest. When all of it is there, or when a piece failed, it finishes the
    // download. Once the data has been let go of, nothing happens.
    void operator()(bnet::FileChunkParams a_params) const
    {
        const std::uint32_t code = Function12b4840(reinterpret_cast<const void*>(a_params.result));
        if (code != 0) {
            FinishDownload_1284d70(state.get(), code);
            return;
        }
        if (state->data) {
            if (a_params.response->count != 0) {
                state->received += a_params.response->count;
                if (state->received >= state->size) {
                    FinishDownload_1284d70(state.get(), 0);
                    return;
                }
            }
            std::uint8_t* const next = state->data.get() + state->received;
            const std::size_t   left = state->size - state->received;
            ReadNext12ed9c0(a_params.response.get(), next, left);
        }
    }

    std::shared_ptr<DownloadState_1284490> state;  // 00
};
static_assert(sizeof(DownloadHandler_1284490) == 0x10, "DownloadHandler_1284490 size");
