// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x38c310 (unmapped/support/Obj38c310): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x52edb0 Obj52edb0::~Obj52edb0
// CI hash: 0x52edb0 ??1Obj52edb0@@UEAA@XZ
#include "Obj52edb0.h"

// Clears map entries and chains to the base map destructor to free the bucket table.
Obj52edb0::~Obj52edb0()
{
    RemoveAll();
}
