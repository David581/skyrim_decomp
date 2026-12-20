// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1ec590 TESModelLODList::~TESModelLODList
// CI hash: 0x1ec590 ??1TESModelLODList@@UEAA@XZ
#include "TESModelLODList_1ec590.h"

// Does its own cleanup, then destroys the member at 0x08, then hands over to BaseFormComponent.
TESModelLODList::~TESModelLODList()
{
    Function1eca50();
}
