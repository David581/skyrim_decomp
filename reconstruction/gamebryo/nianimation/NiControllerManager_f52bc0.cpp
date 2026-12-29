// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names; names from the FO4 symbol files, as the sibling files momusdigital/f4_decomp and momusdigital/fnv_decomp give them; the sources the included header names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf52bc0 NiControllerManager_f52bc0::CreateTempBlendSequence
// CI hash: 0xf52bc0 ?CreateTempBlendSequence@NiControllerManager_f52bc0@@QEAAPEAVNiControllerSequence_f52bc0@@PEAV2@0@Z
// Adapted bodies: NiTSet_f52bc0::Add and Reallocate, from the merged gamebryo/nianimation/NiControllerManager_f534d0.h and .cpp
#include "NiControllerManager_f52bc0.h"

// The number of slots by which a sequence made here grows.
constexpr std::uint32_t kTempSequenceGrowBy = 12;

// Takes an idle temporary sequence, or adds a new one, and hands it out with the present pose of a_sequence.
NiControllerSequence_f52bc0* NiControllerManager_f52bc0::CreateTempBlendSequence(NiControllerSequence_f52bc0* a_sequence,
                                                                                 NiControllerSequence_f52bc0* a_sequenceToSynchronize)
{
    const std::uint32_t          arraySize = a_sequence->arraySize;
    NiControllerSequence_f52bc0* tempSequence = nullptr;
    for (std::uint32_t i = 0; i < tempBlendSeqs.GetSize(); ++i) {
        NiControllerSequence_f52bc0* const sequence = tempBlendSeqs.GetAt(i);
        if (sequence->state == NiControllerSequence_f52bc0::AnimState::kInactive) {
            tempSequence = sequence;
            break;
        }
    }

    bool removeInterpolators = false;
    if (!tempSequence) {
        tempSequence = new NiControllerSequence_f52bc0(BSFixedString(g_tempBlendName1a51ef0), arraySize, kTempSequenceGrowBy);
        tempBlendSeqs.Add(NiPointer<NiControllerSequence_f52bc0>(tempSequence));
        AddSequence(tempSequence, g_emptyString331d820, false);
    } else {
        tempSequence->Functionf57cb0();
        if (!tempSequence->owner) {
            tempSequence->owner = this;
        }
        tempSequence->accumRootName = target->name;
        removeInterpolators = true;
    }
    a_sequence->PopulatePoseSequence(tempSequence, arraySize, a_sequenceToSynchronize, removeInterpolators);
    return tempSequence;
}
