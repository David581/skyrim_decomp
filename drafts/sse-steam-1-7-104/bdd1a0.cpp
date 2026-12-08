// Near miss: 85.61% | eh-frame
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xbdd1a0 BShkNonTransformController::BindTarget
// Adapted bodies: none copied. NiPointer::operator= and NiRefObject::DropReference resemble, same shape, the smart pointer assignment in CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h and the release in src/RE/N/NiRefObject.cpp:28 (MIT); neither body was opened.
#include "include/bdd1a0/BShkNonTransformController_bdd1a0.h"

bool BShkNonTransformController::BindTarget(const char* boneName, NiAVObject* searchRoot)
{
    if (boneName && *boneName) {
        target = searchRoot->LookupBoneNodeByName(BSFixedString(boneName), true);
    }
    return static_cast<bool>(target);
}
