// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the class sits in an unnamed namespace in the image; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5bebf0 CollectUsedUniqueIDsFunctor::`scalar deleting destructor'
// CI hash: 0x5bebf0 ??_GCollectUsedUniqueIDsFunctor@@UEAAPEAXI@Z
// The CrashLogger PDB (59818@2026.10.24) has CreditsMenu::PostCreate at this address; the vftable this destructor stores names the class used here.
#include "CollectUsedUniqueIDsFunctor_5bebf0.h"

// Emission helper, not compared (docs/declaration-kit.md): constructing the class makes the compiler emit its
// vftable and the deleting destructor beside it.
CollectUsedUniqueIDsFunctor::CollectUsedUniqueIDsFunctor()
{
}
