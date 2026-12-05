// Source exposure: mixed (class names from the image's RTTI; community headers; CrashLogger PDB layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1baad0 TESDataHandler::ClearAddonSlot
// Adapted bodies: none
#include "TESDataHandler_1baad0.h"

void TESDataHandler::ClearAddonSlot(BGSAddonNode* node)
{
    if (node) {
        AutoMemContext context(kAddonContext);
        addonNodes.TakeAt(node->index);
    }
}
