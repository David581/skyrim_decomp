// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing for 0x3abeb0; this version of the merged unit uses the member and callee names of the header.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3abeb0 BGSSceneActionPackage::Unk_02
// CI hash: 0x3abeb0 ?Unk_02@BGSSceneActionPackage@@UEAAXPEAVTESForm@@@Z
#include "BGSSceneActionPackage_3abeb0.h"

namespace
{
constexpr std::uint8_t kPackageFormType = 0x4F;
constexpr std::int32_t kOwnFile = -1;  // the last file that changes the form
}

// Turns the saved form number of each package into the package itself and drops the entries that name no package.
void BGSSceneActionPackage::Unk_02(TESForm* a_parent)
{
    BGSSceneAction::Unk_02(a_parent);

    for (std::uint32_t i = 0; i < packages.count.value; ++i) {
        std::uint32_t formID = packages.items[i].savedFormID;
        TESForm::AddCompileIndex(formID, a_parent->GetFile(kOwnFile));
        if (formID != 0) {
            TESForm* const form = TESForm::LookupFormById(formID);
            if (form && form->formType == kPackageFormType) {
                packages.items[i].form = static_cast<TESPackage*>(form);
            } else {
                formID = 0;
            }
        }
        if (formID == 0) {
            const std::uint32_t size = packages.count.value;
            SavedPackage* const items = packages.items;
            if (size == 1) {
                if (items) {
                    packages.count.value = 0;
                }
            } else {
                packages.count.RemoveElements(items, i, i + 1, size - i - 1, sizeof(SavedPackage));
                --packages.count.value;
            }
            --i;
        }
    }
}
