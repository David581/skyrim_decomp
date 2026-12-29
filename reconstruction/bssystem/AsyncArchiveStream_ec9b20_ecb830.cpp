// Source exposure: mixed (the executable's run-time type information; sibling-build symbol names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xecb830 BSResource::AsyncArchiveStream_ec9b20::DoClone
// CI hash: 0xecb830 ?DoClone@AsyncArchiveStream_ec9b20@BSResource@@UEBAXAEAVAsyncStreamPtr_ec9b20@2@@Z
// Adapted bodies: none
#include "AsyncArchiveStream_ec9b20_ecb830.h"

// Makes a copy of the stream, in the memory context of the resource system.
void BSResource::AsyncArchiveStream_ec9b20::DoClone(AsyncStreamPtr_ec9b20& a_stream) const
{
    AutoMemContext context(8);
    a_stream = new AsyncArchiveStream_ec9b20(*this);
}
