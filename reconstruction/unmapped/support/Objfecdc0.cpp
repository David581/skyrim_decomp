// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x38c310 (unmapped/support/Obj38c310): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfecdc0 Objfecdc0::~Objfecdc0
// CI hash: 0xfecdc0 ??1Objfecdc0@@UEAA@XZ
#include "Objfecdc0.h"

// Clears map entries and chains to the base map destructor to free the bucket table.
Objfecdc0::~Objfecdc0()
{
    RemoveAll();
}
