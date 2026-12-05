// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7c4030 ActorKnowledge::SetDetectionState
// Adapted bodies: none known. The header's NiPointer::Assign follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h:78 (MIT), and AddReference and DropReference follow, same shape, src/RE/N/NiRefObject.cpp:22 and :28 (MIT); those bodies were not opened.
#include "ActorKnowledge_7c4030.h"

void ActorKnowledge::SetDetectionState(DetectionState* state)
{
    detectionState.Assign(state);
    if (listeners.count != 0) {
        NotifyListeners();
    }
}
