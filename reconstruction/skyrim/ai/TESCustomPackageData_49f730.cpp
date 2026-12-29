// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; the image's run-time type information through IProcedure.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x49f730 TESCustomPackageData_49f730::BuildDefaultTree
// CI hash: 0x49f730 ?BuildDefaultTree@TESCustomPackageData_49f730@@QEAAXXZ
// Adapted bodies: none.
#include "TESCustomPackageData_49f730.h"

// Gives a package without a template its own branch with two procedures; the first takes data 0 and 1, the second data 2.
void TESCustomPackageData_49f730::BuildDefaultTree()
{
    BGSProcedureBase_49f730* first = CreateProcedure_472700(BSFixedString(kFirstProcedure_1b54550));
    BGSProcedureBase_49f730* second = CreateProcedure_472700(BSFixedString(kSecondProcedure_1862ab0));
    ProcedureTreeItem_49f730* firstItem = CreateTreeItem_48d100(g_procedureItemType_31ec988);
    ProcedureTreeItem_49f730* secondItem = CreateTreeItem_48d100(g_procedureItemType_31ec988);
    ProcedureTreeBranch_49f730* branch = static_cast<ProcedureTreeBranch_49f730*>(CreateTreeItem_48d100(g_branchItemType_31ec990));

    templateParent = nullptr;
    unk38 = 0;
    SetProcedure_48a840(secondItem, second);
    SetProcedure_48a840(firstItem, first);
    procedureTree = branch;
    second->Slot33(true);
    branch->AddChild(firstItem);
    branch->AddChild(secondItem);

    first->parameters.StoreUIDs(&data);
    first->parameters.SetParamByUID(0, 0);
    first->parameters.SetParamByUID(1, 1);
    second->parameters.StoreUIDs(&data);
    second->parameters.SetParamByUID(0, 2);
}
