// Source exposure: mixed (community declarations; the image's run-time type information; merged units of this project: the included headers and skyrim_shared/forms/BGSEncounterZone_28f600.cpp; the pinned image listing).
// Code origin: the form of the subrecord loop and the editor ID case adapted from skyrim_shared/forms/BGSEncounterZone_28f600.cpp; the other cases are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x31c7c0 BGSFootstep::Load
// CI hash: 0x31c7c0 ?Load@BGSFootstep@@UEAA_NPEAVTESFile@@@Z
// Adapted bodies: the form of the subrecord loop and the editor ID case, from skyrim_shared/forms/BGSEncounterZone_28f600.cpp (BGSEncounterZone::Load)
// kANAM, kDATA, kEDID, kOBND, kVMAD, kFootstepForm, kStringAlignment, chunkID, buffer, context, editorID, formID, text, a_mod: GUESS(low)
#include "BGSFootstep_31c7c0.h"

constexpr std::int32_t kANAM = 0x4D414E41;  // four letters, first one lowest
constexpr std::int32_t kDATA = 0x41544144;  // four letters, first one lowest
constexpr std::int32_t kEDID = 0x44494445;  // four letters, first one lowest
constexpr std::int32_t kOBND = 0x444E424F;  // four letters, first one lowest
constexpr std::int32_t kVMAD = 0x44414D56;  // four letters, first one lowest

// The form type of footsteps.
constexpr std::uint32_t kFootstepForm = 110;
// The alignment of the scratch block for the tag text.
constexpr std::size_t kStringAlignment = 8;

// Reads the footstep subrecords: tag, bounds, editor ID, scripts and impact data set.
bool BGSFootstep::Load(TESFile* a_mod)
{
    std::uint32_t formID = 0;
    if (a_mod->GetFormType() == kFootstepForm) {
        PrepareLoad(*a_mod);

        for (std::int32_t chunkID = a_mod->GetCurrentSubRecordType(); chunkID != 0; chunkID = a_mod->GetCurrentSubRecordType()) {
            switch (chunkID) {
            case kOBND:
                LoadObjectBound(a_mod);
                break;
            case kEDID:
            {
                AutoMemContext context(kFormTextContext);
                AutoScrapBuffer buffer(a_mod->GetChunkSize(), kScratchAlignment);
                char* editorID = static_cast<char*>(buffer.QPtr());
                a_mod->ReadData(editorID, kEditorIDReadLimit);
                SetFormEditorID(editorID);
                break;
            }
            case kVMAD:
                LoadScriptData(a_mod);
                break;
            case kANAM:
            {
                char* text = static_cast<char*>(ThreadScrapBlock::Allocate(a_mod->GetChunkSize(), kStringAlignment));
                if (ReadChunk1cdf30(a_mod, text)) {
                    tag = BSFixedString(text);
                }
                ThreadScrapBlock::Deallocate(text);
                break;
            }
            case kDATA:
                if (ReadNumber(a_mod, formID)) {
                    FormIDStorage::Store(impactSet, formID);
                }
                break;
            }
            if (!a_mod->SeekNextSubrecord()) {
                break;
            }
        }
    }
    return true;
}
