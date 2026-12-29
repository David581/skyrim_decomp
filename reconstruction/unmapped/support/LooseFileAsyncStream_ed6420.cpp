// Source exposure: mixed (the executable's run-time type information; sibling-build symbol names; community declarations; the pinned image listing).
// Code origin: reconstruction from the pinned image listing, stamped as a twin of 0xed63c0 (reconstruction/unmapped/support/FreeFunction_ed63c0.cpp); names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xed6420 BSResource::LooseFileAsyncStream_ed6420::DoTruncate
// CI hash: 0xed6420 ?DoTruncate@LooseFileAsyncStream_ed6420@BSResource@@UEBA?AW4ErrorCode@2@_K@Z
// Adapted bodies: the compared body, from its twin 0xed63c0 (reconstruction/unmapped/support/FreeFunction_ed63c0.cpp)
#include "LooseFileAsyncStream_ed6420.h"

namespace BSResource
{
    // Changes the length of the file, and gives the result as one of the resource system.
    ErrorCode LooseFileAsyncStream_ed6420::DoTruncate(std::uint64_t a_size) const
    {
        return ToErrorCode_ed5030(file.Truncate(a_size));
    }
}
