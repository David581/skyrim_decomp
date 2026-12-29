// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1343790 HttpOperation1343790::Cancel
// CI hash: 0x1343790 ?Cancel@HttpOperation1343790@@UEAAXXZ
// 0x1343ac0 HttpOperation1343790::ReceiveHeaders
// CI hash: 0x1343ac0 ?ReceiveHeaders@HttpOperation1343790@@QEAAXXZ
// Adapted bodies: none.
// headerError: GUESS(low)
// GetLastError, WinHttpQueryDataAvailable: from Connection13752c0.h, labelled there
#include "HttpOperation1343790.h"

#include "Connection13752c0.h"

namespace
{
// The error number WinHTTP uses for a cancelled operation.
constexpr std::int32_t kErrorCancelled = 12017;
constexpr std::int32_t kStateCancelled = 2;
// The library's result for a cancelled operation; what its parts mean is not known.
constexpr std::uint64_t kResultCancelled = 0x200000000000B;
}

// Stores the error if it is the first; an operation that is still running is also marked as cancelled.
inline void HttpOperation1343790::SetError(std::int32_t a_error)
{
    if (error == 0 && a_error != 0) {
        error = a_error;
        if (!IsFinished()) {
            state = kStateCancelled;
            Function13437f0();
        }
    }
}

// Stores the error if it is the first; an operation that is still running is also marked as cancelled. Finishes it either way.
inline void HttpOperation1343790::Abort(std::int32_t a_error, std::uint64_t a_result)
{
    SetError(a_error);
    Finish(a_result);
}

// Aborts the operation with the error and the result for a cancelled one.
void HttpOperation1343790::Cancel()
{
    Abort(kErrorCancelled, kResultCancelled);
}

// Reads the headers of the answer and asks how much of its body has arrived; either call can end the operation with its error.
void HttpOperation1343790::ReceiveHeaders()
{
    const std::uint32_t headerError = ReadHeaders13de660(request, &headers);
    if (headerError != 0) {
        SetError(headerError);
    } else if (!WinHttpQueryDataAvailable(request, nullptr)) {
        SetError(GetLastError());
    }
}
