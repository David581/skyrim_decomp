// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing and related project reconstructions).
// Code origin: original reconstruction using the shared HTTP declarations. Earlier draft in PR #5278 consulted.
// 0x1343bc0 OnWriteComplete
// Adapted bodies: none
#include "FreeFunction_1343bc0.h"

// Account for a completed write and start receiving the response after the final write.
void OnWriteComplete(HttpUpload& a_upload, std::uint32_t a_bytes)
{
    // guess: synchronize with the thread that published the current upload phase.
    a_upload.phase.load();
    a_upload.written += a_bytes;
    a_upload.AccountWrite(a_bytes);
    if (a_upload.remaining == 0) {
        a_upload.phase = 2;
        if (!WinHttpReceiveResponse(a_upload.request, nullptr)) {
            const auto error = GetLastError();
            if (a_upload.error == 0 && error != 0) {
                a_upload.error = error;
                if (!a_upload.IsFinished()) {
                    a_upload.state = 2;
                    a_upload.CloseRequest();
                }
            }
        }
    } else {
        a_upload.ready = true;
    }
}
