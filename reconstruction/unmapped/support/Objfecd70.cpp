// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x38c310 (unmapped/support/Obj38c310): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfecd70 Objfecd70::~Objfecd70
// CI hash: 0xfecd70 ??1Objfecd70@@UEAA@XZ
#include "Objfecd70.h"

// Clears map entries and chains to the base map destructor to free the bucket table.
Objfecd70::~Objfecd70()
{
    RemoveAll();
}
