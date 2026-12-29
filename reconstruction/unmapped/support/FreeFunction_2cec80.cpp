// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; community declarations, 2013 symbol map names, sibling-build symbol names, permitted sibling game code, and CrashLogger PDB names through the included CellReferenceTable_2ceac0.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; the table and its walk come from CellReferenceTable_2ceac0.h, and only the visitor is written here.
// Adapted bodies: none here; the walk is the ForEachImpl of the included header, labelled there
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x2cec80 CellReferenceTable::ForEachImpl<CellReferenceTable::Shim<ActorLocationVisitor_2cec80>>
// CI hash: 0x2cec80 ??$ForEachImpl@V?$Shim@UActorLocationVisitor_2cec80@@@CellReferenceTable@@@CellReferenceTable@@QEBA?AW4ForEachResult@BSContainer@@AEAV?$Shim@UActorLocationVisitor_2cec80@@@0@@Z
#include "FreeFunction_2cec80.h"

// Walks the references of a cell and checks the place of each actor until the visitor asks to stop.
template BSContainer::ForEachResult CellReferenceTable::ForEachImpl<CellReferenceTable::Shim<ActorLocationVisitor_2cec80>>(CellReferenceTable::Shim<ActorLocationVisitor_2cec80>& a_visit) const;
