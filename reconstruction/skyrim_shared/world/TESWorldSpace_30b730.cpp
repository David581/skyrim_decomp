// Source exposure: mixed (CommonLibSSE-NG declarations; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x30b730 TESWorldSpace::SetFormEditorID
// Adapted bodies: none
#include "TESWorldSpace_30b730.h"

bool TESWorldSpace::SetFormEditorID(const char* text)
{
    AutoMemContext scope(0x65);
    formEditorID.Assign(text, 0);
    return true;
}
