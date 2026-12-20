// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1ecb00 TESModelLODList::`scalar deleting destructor'
// CI hash: 0x1ecb00 ??_GTESModelLODList@@UEAAPEAXI@Z
#include "TESModelLODList_1ecb00.h"

// Calls a helper first, presumably its own cleanup, then frees the array at 0x08.
TESModelLODList::~TESModelLODList()
{
    Function1eca50();
}
