// Source exposure: mixed (community headers; a function size from the CrashLogger PDB, no names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf4feb0 NiControllerManager::Functionf4feb0
// Adapted bodies: none
#include "NiControllerManager_f4feb0.h"

NiControllerSequence* NiControllerManager::Functionf4feb0(SequenceSource* a_source, std::uint32_t a_index, const BSFixedString& a_name)
{
    NiPointer<NiControllerSequence> sequence;
    Functionf55640(a_source, a_index, &sequence);
    if (!sequence) {
        return nullptr;
    }
    if (sequence->accumRootName.HasValue()) {
        sequence->accumRootName.Copy(target->name);
    }
    if (!AddSequence(sequence._ptr, a_name, true)) {
        return nullptr;
    }
    return sequence._ptr;
}
