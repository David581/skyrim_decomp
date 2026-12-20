// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4349c0 BSQueuedResourceCollection<BSResource::EntryDB<BSFaceGenDB::TRI::DBTraits>, 2>::`scalar deleting destructor'
// CI hash: 0x4349c0 ??_G?$BSQueuedResourceCollection@V?$EntryDB@UDBTraits@TRI@BSFaceGenDB@@@BSResource@@$01@@UEAAPEAXI@Z
// The CrashLogger PDB (59818@2026.10.24) has BeamProjectile::ShouldUseDesiredTarget at this address; the vftable this destructor stores names the class used here.
#include "BSQueuedResourceCollection_4349c0.h"

// Emission helper, not compared (docs/declaration-kit.md): constructing the class makes the compiler emit its
// vftable and the deleting destructor beside it.
BSQueuedResourceCollection<BSResource::EntryDB<BSFaceGenDB::TRI::DBTraits>, 2>::BSQueuedResourceCollection()
{
}
