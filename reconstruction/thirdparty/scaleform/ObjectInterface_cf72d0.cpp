// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original implementation from the pinned game build, with the cited declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xcf72d0 GFxValue::ObjectInterface::SetCxform
// Adapted bodies: none
#include "ObjectInterface_cf72d0.h"

bool GFxValue::ObjectInterface::SetCxform(void* data, const Cxform& transform)
{
    DisplayNode* node = FindDisplayNode(data, _movieRoot);
    if (!node) {
        return false;
    }
    node->cxform = transform;
    node->MarkChanged();
    node->Refresh(0);
    return true;
}
