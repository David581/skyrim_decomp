// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x38c310 (unmapped/support/Obj38c310): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7686e0 Obj7686e0::~Obj7686e0
// CI hash: 0x7686e0 ??1Obj7686e0@@UEAA@XZ
#include "Obj7686e0.h"

// Clears map entries and chains to the base map destructor to free the bucket table.
Obj7686e0::~Obj7686e0()
{
    RemoveAll();
}
