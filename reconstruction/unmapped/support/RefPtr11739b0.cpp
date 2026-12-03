// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x120ad0 (unmapped/support/RefPtr120ad0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11739b0 RefPtr11739b0::~RefPtr11739b0
// CI hash: 0x11739b0 ??1RefPtr11739b0@@QEAA@XZ
#include "RefPtr11739b0.h"

// Releases the owned reference-counted object if non-null.
RefPtr11739b0::~RefPtr11739b0()
{
    if (ptr != nullptr)
    {
        ptr->Release();
    }
}
