// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; through the included headers: 2013 map names and sibling sources, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x779f00 ProcessListMovementInterface::Slot03
// CI hash: 0x779f00 ?Slot03@ProcessListMovementInterface@@UEAAXAEAUMovementControllerFunctor779f00@@@Z
// Adapted bodies: none
#include "ProcessListMovementInterface_779f00.h"

// Hands the movement controllers of the actors on the high list to the function object of the caller.
void ProcessListMovementInterface::Slot03(MovementControllerFunctor779f00& a_functor)
{
    ForEachMovementController(*g_processLists219e570, a_functor);
}
