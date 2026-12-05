// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1170350 BSScaleformManager::CopyTextManager
// Adapted bodies: none known. The header's GPtr assignment follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GPtr.h:83 (MIT); that body was not opened.
#include "BSScaleformManager_1170350.h"

// Hands the caller a counted reference to the draw-text manager.
void BSScaleformManager::CopyTextManager(GPtr<GFxDrawTextManager>& target)
{
    target = textManager;
}
