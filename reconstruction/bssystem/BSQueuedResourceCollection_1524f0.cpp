// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1524f0 BSQueuedResourceCollection<BSResource::EntryDB<BSModelDB::DBTraits>, 2>::`scalar deleting destructor'
// CI hash: 0x1524f0 ??_G?$BSQueuedResourceCollection@V?$EntryDB@UDBTraits@BSModelDB@@@BSResource@@$01@@UEAAPEAXI@Z
#include "BSQueuedResourceCollection_1524f0.h"

// Emission helper, not compared (docs/declaration-kit.md): constructing the class makes the compiler emit its
// vftable and the deleting destructor beside it.
BSQueuedResourceCollection<BSResource::EntryDB<BSModelDB::DBTraits>, 2>::BSQueuedResourceCollection()
{
}
