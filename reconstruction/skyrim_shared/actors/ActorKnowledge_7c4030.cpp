// Source exposure: mixed (image RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the reference-count helpers resemble community code as stated in the unit; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7c4030 ActorKnowledge::SetDetectionState
// Adapted bodies: none. The header's NiPointer::Assign resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h:78, and AddReference and DropReference resemble CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:22 and :28 (found by the author's similarity scan after drafting; the bodies were not opened while drafting; nothing was adapted from them).
#include "ActorKnowledge_7c4030.h"

void ActorKnowledge::SetDetectionState(DetectionState* state)
{
    detectionState.Assign(state);
    if (listeners.count != 0) {
        NotifyListeners();
    }
}
