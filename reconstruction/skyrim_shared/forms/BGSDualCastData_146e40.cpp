// Source exposure: mixed (community declarations; CrashLogger PDB names through the included header; the image's run-time type information; merged units of this project: the included headers and skyrim_shared/forms/BGSEncounterZone_28f600.cpp; the pinned image listing).
// Code origin: the form of the subrecord loop and the editor ID case adapted from skyrim_shared/forms/BGSEncounterZone_28f600.cpp; the other cases are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x146e40 BGSDualCastData::Load
// CI hash: 0x146e40 ?Load@BGSDualCastData@@UEAA_NPEAVTESFile@@@Z
// Adapted bodies: the form of the subrecord loop and the editor ID case, from skyrim_shared/forms/BGSEncounterZone_28f600.cpp (BGSEncounterZone::Load)
// kDATA, kEDID, kOBND, kVMAD, chunkID, buffer, context, editorID, reader, a_mod: GUESS(low)
#include "BGSDualCastData_146e40.h"

constexpr std::int32_t kDATA = 0x41544144;  // four letters, first one lowest
constexpr std::int32_t kEDID = 0x44494445;  // four letters, first one lowest
constexpr std::int32_t kOBND = 0x444E424F;  // four letters, first one lowest
constexpr std::int32_t kVMAD = 0x44414D56;  // four letters, first one lowest

// Reads the dual cast subrecords: bounds, editor ID, scripts, and the forms it uses with its flags.
bool BGSDualCastData::Load(TESFile* a_mod)
{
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
        case kDATA:
        {
            ChunkReader reader(a_mod);
            reader.ReadForm(data.pProjectile);
            reader.ReadForm(data.pExplosion);
            reader.ReadForm(data.pEffectShader);
            reader.ReadForm(data.pHitEffectArt);
            reader.ReadForm(data.pImpactDataSet);
            reader.Read(data.flags);
            break;
        }
        }
        if (!a_mod->SeekNextSubrecord()) {
            break;
        }
    }
    return true;
}
