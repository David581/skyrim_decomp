// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names; sibling-build symbol names through the included headers; the pinned image listing).
// Code origin: adapted from the merged skyrim_shared/forms/ConcreteFormFactory_38fcc0.h, whose factory holds the same constructor inline; checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x38ff30 BGSHeadPart::BGSHeadPart
// CI hash: 0x38ff30 ??0BGSHeadPart@@QEAA@XZ
// Adapted bodies: BGSHeadPart::BGSHeadPart from reconstruction/skyrim_shared/forms/ConcreteFormFactory_38fcc0.h (MIT)
#include "BGSHeadPart_38ff30.h"

// Tags the form type, clears the head part data and sets up the three morph models.
BGSHeadPart::BGSHeadPart()
{
    formType = kHeadPartFormType;
    flags = 0;
    type = 0;
    textureSet = nullptr;
    color = nullptr;
    validRaces = nullptr;
    for (std::uint32_t i = 0; i < kMorphCount; ++i) {
        morphs[i].InitializeDataComponent();
    }
}
