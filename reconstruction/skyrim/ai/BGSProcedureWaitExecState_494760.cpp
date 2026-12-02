// Source exposure: mixed (pinned image listing; declarations from the BGSLoadGameBuffer unit header).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x494760 BGSProcedureWaitExecState::Function494760
// CI hash: 0x494760 ?Function494760@BGSProcedureWaitExecState@@QEAAXPEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: none
#include "BGSProcedureWaitExecState_494760.h"

// Loads data into this object's unk08 field from the given buffer, passing size 4 and endian 4.
// The owner stays the file's class: the listing shows no vtable store and no other owner evidence.
void BGSProcedureWaitExecState::Function494760(BGSLoadGameBuffer* a_buffer)
{
    return a_buffer->LoadDataEndian(&unk08, 4, 4);
}
