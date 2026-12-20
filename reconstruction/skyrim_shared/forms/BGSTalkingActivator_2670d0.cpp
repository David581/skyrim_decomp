// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2670d0 BGSTalkingActivator::ctor
// Adapted bodies: none
#include "BGSTalkingActivator_2670d0.h"

// Builds the activator on TESObjectACTI, marks it as a talking activator form and clears the voice type.
BGSTalkingActivator::BGSTalkingActivator()
{
    formType = 0x19;
    voiceType = nullptr;
    TESObjectACTI::InitializeData();
}
