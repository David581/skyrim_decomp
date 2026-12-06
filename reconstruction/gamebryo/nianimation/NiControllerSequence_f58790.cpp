// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf58790 NiControllerSequence::Functionf58790
// Adapted bodies: none
#include "NiControllerSequence_f58790.h"

bool NiControllerSequence::Functionf58790(NiControllerSequence* a_other)
{
    if (!a_other) {
        return false;
    }
    NiControllerSequence* partner = a_other->partnerSequence;
    if (partner) {
        if (partner == this) {
            return false;
        }
        if (!VerifyDependencies(partner)) {
            return false;
        }
    }
    if (!CheckCompatibilityf5a060(a_other)) {
        return false;
    }
    return true;
}
