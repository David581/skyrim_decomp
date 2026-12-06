// Source exposure: mixed (community headers; CrashLogger PDB names; pinned-image observations).
// Code origin: original reconstruction from the pinned-image listing, CrashLogger PDB names and community declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1d4ae0 NiAVObject::ProcessDamageStages
// Adapted bodies: none
#include "NiAVObject_1d4ae0.h"

void NiAVObject::ProcessDamageStages(NiAVObject* top, std::uint32_t stage)
{
    if (!top) {
        return;
    }

    for (const NiRTTI* rtti = top->GetRTTI(); rtti; rtti = rtti->baseRTTI) {
        if (rtti == &NiRTTI_BSDamageStage) {
            static_cast<BSDamageStage*>(top)->Functionfdd820(static_cast<std::uint8_t>(stage));
            break;
        }
    }

    NiNode* node = top->AsNode();
    if (node) {
        for (std::uint32_t i = 0; i < node->children._freeIdx; ++i) {
            ProcessDamageStages(node->children._data[i], stage);
        }
    }
}
