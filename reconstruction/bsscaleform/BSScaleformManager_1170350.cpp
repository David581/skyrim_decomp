// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the smart-pointer assignment resembles community code as stated in the .cpp; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1170350 BSScaleformManager::CopyTextManager
// Adapted bodies: none. The header's GPtr assignment resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GPtr.h:83 (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it).
#include "BSScaleformManager_1170350.h"

// Hands the caller a counted reference to the draw-text manager.
void BSScaleformManager::CopyTextManager(GPtr<GFxDrawTextManager>& target)
{
    target = textManager;
}
