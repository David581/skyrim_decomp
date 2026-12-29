// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing; the sources of the included shared headers).
// Code origin: adapted from the cited sibling bodies; layouts, constants and calls checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403f0000_2_f2.cpp:288 TESObjectREFR::SetSequencePosition
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectrefr.cpp:10650 TESObjectREFR::SetSequencePosition, which calls EndSequence
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectrefr.cpp:7308 TESObjectREFR::EndSequence
// Adapted bodies: TESObjectREFR::SetSequencePosition from the Fallout 4 sibling, with the step EndSequence that only the New Vegas sibling has (CC0-1.0)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x2e2f00 TESObjectREFR::SetSequencePosition
// apManager, apSequence, afPosition: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// object3D, sequenceCount, sequence, offset, updateData, i: GUESS(low)
#include "TESObjectREFR_2e2f00.h"

#include <cfloat>
#include <cstring>

// Puts the reference's 3D into the state that the named sequence has at a time: plays the sequence alone, updates the 3D
// once at that time and stops the sequence again. False without a manager, 3D or sequence of that name.
bool TESObjectREFR::SetSequencePosition(NiControllerManager* apManager, const char* apSequence, float afPosition)
{
    // The call names the class: the version of a derived class is not asked for.
    NiAVObject* const object3D = TESObjectREFR::Get3D2();
    if (!apManager || !object3D) {
        return false;
    }

    const std::uint32_t sequenceCount = apManager->sequenceArray._freeIdx;
    for (std::uint32_t i = 0; i < sequenceCount; ++i) {
        NiControllerSequence* const sequence = apManager->sequenceArray._data[i].get();
        if (sequence && std::strcmp(sequence->name.value, apSequence) == 0) {
            apManager->DeactivateAll(0.0f);
            apManager->SetActive(true);
            if (sequence->state == NiControllerSequence::kInactive) {
                sequence->Activate(0, false, 1.0f, 0.0f, nullptr, false);
            }

            // Keep the time between the first and the last key; before the first key the offset is set to the lowest number.
            float offset = afPosition;
            if (afPosition < sequence->beginKeyTime) {
                offset = -FLT_MAX;
                afPosition = sequence->beginKeyTime;
            } else if (afPosition > sequence->endKeyTime) {
                offset = sequence->endKeyTime;
                afPosition = sequence->endKeyTime;
            }
            sequence->offset = offset;

            object3D->UpdateCollisionObject(true);
            NiUpdateData updateData{ afPosition, NiUpdateData::kDirty };
            object3D->UpdateObjectUpwards(updateData);
            EndSequence(sequence);
            sequence->Deactivate(0.0f, false);
            apManager->SetActive(false);
            return true;
        }
    }
    return false;
}
