// Source exposure: mixed (momusdigital/f4_decomp; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: the compared body is adapted from the Fallout 4 decompilation (CC0-1.0), as named in the header; checked against the pinned image listing
// Adapted bodies: see the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3b28d0 TESClass_3b28d0::Load
// CI hash: 0x3b28d0 ?Load@TESClass_3b28d0@@UEAA_NPEAVTESFile@@@Z
#include "TESClass_3b28d0.h"

// Reads the class: the parts every form has, its name, its description and its data. A skill out of range is replaced by
// the first one.
bool TESClass_3b28d0::Load(TESFile* a_file)
{
    if (a_file->GetFormType() != kClassForm) {
        return false;
    }
    LoadFormFlags_1e6900(this, a_file);
    for (std::int32_t chunk = a_file->GetCurrentSubRecordType(); chunk; chunk = a_file->GetCurrentSubRecordType()) {
        switch (chunk) {
        case kObjectBounds:
            LoadObjectBound(a_file);
            break;
        case kEditorID: {
            AutoMemContext  nameContext(kFormContext);
            AutoScrapBuffer buffer(a_file->chunkSize, 8);
            char* const     editorID = static_cast<char*>(buffer.ptr);
            a_file->ReadData(editorID, kEditorIDLimit);
            SetFormEditorID(editorID);
            break;
        }
        case kScriptData:
            LoadScriptData_1e6640(this, a_file);
            break;
        case kFullName:
            LoadName(this, a_file);
            break;
        case kDescription:
            LoadDescription(this, a_file);
            break;
        case kData:
            if (a_file->swapsBytes) {
                SwapData(data);
            }
            a_file->ReadData(&data, sizeof(data));
            if (a_file->swapsBytes) {
                SwapData(data);
            }
            break;
        }
        if (!a_file->SeekNextSubrecord()) {
            break;
        }
    }
    if (data.teaches > kLastSkill) {
        data.teaches = 0;
    }
    SetFormInitialized_1e60b0(this, true);
    return true;
}
