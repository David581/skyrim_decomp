// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x120ad0 (unmapped/support/RefPtr120ad0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1173680 RefPtr1173680::~RefPtr1173680
// CI hash: 0x1173680 ??1RefPtr1173680@@QEAA@XZ
#include "RefPtr1173680.h"

// Releases the owned reference-counted object if non-null.
RefPtr1173680::~RefPtr1173680()
{
    if (ptr != nullptr)
    {
        ptr->Release();
    }
}
