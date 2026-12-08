// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; layout from community declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x18c320 ExtraInteraction::Function18c320
// Adapted bodies: none
#include "ExtraInteraction_18c320.h"

// When a_ref is the interaction's target, runs the interaction's follow-up.
void ExtraInteraction::Function18c320(BSHandleSource* a_ref)
{
    if (a_ref && interaction) {
        const std::uint32_t target = interaction->targetRefr;
        std::uint32_t handle;
        if (*BSPointerHandleManagerInterface::Function687400(a_ref, &handle) == target) {
            interaction->Function78c850();
        }
    }
}
