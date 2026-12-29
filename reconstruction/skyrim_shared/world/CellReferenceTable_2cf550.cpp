// Source exposure: mixed (community headers; CrashLogger PDB names; run-time type information; 2013 symbol map names; sibling source f3_decomp, fnv_decomp and f4_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: the visitor is written from the pinned image listing; the table walk and the counted pointer are taken from the merged header skyrim_shared/world/CellReferenceTable_2ceac0.h, as the Adapted bodies line says.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: GetOccupied, BeginImpl, EndImpl, ForEachImpl, the iterator, the shim, BSHandleRefObject::IncRefCount, BSHandleRefObject::DecRefCount and the NiPointer constructors, destructor and accessors from reconstruction/skyrim_shared/world/CellReferenceTable_2ceac0.h (MIT); IsActor2cf550 from IsActor2baf50 in reconstruction/unmapped/support/TESObjectCELL_2baf50.h (MIT)
// 0x2cf550 CellReferenceTable::ForEachImpl<CellReferenceTable::Shim<WorldSpaceMoveVisitor>>
// CI hash: 0x2cf550 ??$ForEachImpl@V?$Shim@VWorldSpaceMoveVisitor@@@CellReferenceTable@@@CellReferenceTable@@QEBA?AW4ForEachResult@BSContainer@@AEAV?$Shim@VWorldSpaceMoveVisitor@@@0@@Z
#include "CellReferenceTable_2cf550.h"

// Sorts the references of a cell that moves to another world space; always walks the whole table.
template BSContainer::ForEachResult CellReferenceTable::ForEachImpl<CellReferenceTable::Shim<WorldSpaceMoveVisitor>>(CellReferenceTable::Shim<WorldSpaceMoveVisitor>& a_visit) const;
