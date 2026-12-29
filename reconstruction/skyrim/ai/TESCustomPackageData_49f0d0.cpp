// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: the body is adapted from the Fallout 4 decompilation; layout, offsets and callees come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x49f0d0 TESCustomPackageData::InitItem
// CI hash: 0x49f0d0 ?InitItem@TESCustomPackageData@@QEAAXPEAVTESForm@@@Z
// Adapted bodies: TESCustomPackageData::InitItem, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_0_o2.cpp (CC0-1.0)
#include "TESCustomPackageData_49f0d0.h"

// Links the data of a custom package: turns the template's form ID into the template and takes the procedure
// tree and the parameter names from it, then notes whether the tree has a force greet.
void TESCustomPackageData::InitItem(TESForm* a_owner)
{
    data.InitItems(a_owner);
    if (templateParent) {
        std::uint32_t templateID = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(templateParent));
        templateParent = nullptr;
        TESForm::AddCompileIndex(templateID, a_owner->GetFile(-1));
        TESForm* const form = TESForm::LookupByID(templateID);
        if (form && form->formType == FormType::Package) {
            TESPackage* const package = static_cast<TESPackage*>(form);
            if (package->packType == TESPackage::kCustomPackage) {
                TESCustomPackageData* const parentData = package->GetCustomPackageData();
                if (parentData) {
                    templateParent = package;
                    if (!package->IsInitialized()) {
                        package->InitItem();
                    }
                    if (version < parentData->version) {
                        procedureTree = nullptr;
                    } else {
                        procedureTree = parentData->procedureTree;
                    }
                    nameMap = parentData->nameMap;
                }
            }
        }
    }
    if (procedureTree && !templateParent) {
        procedureTree->InitItem(a_owner);
    }

    HasForceGreetVisitor visitor;
    const IProcedureTreeItem* const tree = GetTree();
    if (tree) {
        tree->Visit(visitor);
        if (visitor.hasForceGreet) {
            alwaysRecheckConditions = true;
        }
    }
    // NOTE: original quirk, the tree is looked up once more and not used.
    GetTree();
}
