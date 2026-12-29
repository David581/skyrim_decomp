// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations; the merged AlchemyItem_145af0, whose ClearData comes from fo4-private).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x145990 AlchemyItem::~AlchemyItem
// 0x1464a0 AlchemyItem::`scalar deleting destructor'
// CI hash: 0x145990 ??1AlchemyItem@@UEAA@XZ
// CI hash: 0x1464a0 ??_GAlchemyItem@@UEAAPEAXI@Z
// AlchemyItem: CRASHLOGGER_PDB(59818@2026.10.24); the PDB calls 0x145990 the constructor, but the table stored first and the
// deleting destructor at 0x1464a0, which repeats its steps and frees the object, show that it is this destructor
// Adapted bodies: AlchemyItem::ClearData, from the merged AlchemyItem_145af0.cpp of this project, which adapts fo4-private@1b765c70 src/Shared/Magic/AlchemyItem.cpp:31.
#include "AlchemyItem_145990.h"

// Clears its data, then destroys the member at 0x158, then hands over to its 8 base classes, last declared first.
AlchemyItem::~AlchemyItem()
{
    ClearData();
}
