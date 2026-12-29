// Source exposure: mixed (binary-analysis of the pinned image listing, community declarations, CrashLogger PDB names, FO4 PDB hints, 2013 map symbols).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none in this unit; the shared header it includes names its own.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x2a62b0 TESImageSpace::Load
// CI hash: 0x2a62b0 ?Load@TESImageSpace@@UEAA_NPEAVTESFile@@@Z
#include "TESImageSpace_2a62b0.h"

// Reads the image space subrecords of the form, upgrading old layouts to the current data.
bool TESImageSpace::Load(TESFile* a_mod)
{
    if (a_mod->GetFormType() != 0x59) {
        return false;
    }

    Function1e6900(a_mod);
    FinishInitItem(false);

    ImageSpaceBaseData tempData;
    for (std::int32_t chunkId = a_mod->GetCurrentSubRecordType(); chunkId != 0; chunkId = a_mod->GetCurrentSubRecordType()) {
        switch (chunkId) {
        case 0x4D414E43:  // 'CNAM'
            if (a_mod->unk2E9) {
                tempData.Function1536ec0();
            }
            a_mod->ReadData(&tempData.cinematic, sizeof(tempData.cinematic));
            memcpy_s(&data.cinematic, sizeof(data.cinematic), &tempData.cinematic, sizeof(tempData.cinematic));
            break;
        case 0x444E424F:  // 'OBND'
            LoadObjectBound(a_mod);
            break;
        case 0x44494445:  // 'EDID'
        {
            AutoMemContext ctx(0x65);
            const std::uint32_t size = a_mod->chunkSize;
            AutoScrapBuffer buf(size, 8);
            void* ptr = buf.QPtr();
            a_mod->ReadData(ptr, 0x200);
            SetFormEditorID(static_cast<const char*>(ptr));
            break;
        }
        case 0x44414D56:  // 'VMAD'
            Function1e6640(a_mod);
            break;
        case 0x4D414E44:  // 'DNAM'
            if (a_mod->unk2E9) {
                tempData.Function1536f20();
            }
            a_mod->ReadData(&tempData.depthOfField, sizeof(tempData.depthOfField));
            memcpy_s(&data.depthOfField, sizeof(data.depthOfField), &tempData.depthOfField, sizeof(tempData.depthOfField));
            break;
        case 0x4D414E45:  // 'ENAM'
        {
            OldImageSpaceBaseData oldData;
            a_mod->ReadData(&oldData, sizeof(oldData));
            data.hdr.eyeAdaptSpeed = oldData.base0.f[0];
            data.hdr.bloomBlurRadius = oldData.base0.f[1];
            data.hdr.bloomThreshold = oldData.base0.f[2];
            data.hdr.bloomScale = oldData.base0.f[3];
            data.hdr.skyScale = oldData.skyScale;
            data.hdr.sunlightScale = oldData.sunlightScale;
            data.hdr.white = oldData.receiveBloomAndWhite;
            data.hdr.receiveBloomThreshold = oldData.receiveBloomAndWhite;
            memcpy_s(&data.cinematic, sizeof(data.cinematic), &oldData.cinematic, sizeof(oldData.cinematic));
            memcpy_s(&data.tint, sizeof(data.tint), &oldData.tint, sizeof(oldData.tint));
            break;
        }
        case 0x4D414E48:  // 'HNAM'
            if (a_mod->unk2E9) {
                tempData.Function1536e90();
            }
            a_mod->ReadData(&tempData.hdr, sizeof(tempData.hdr));
            memcpy_s(&data.hdr, sizeof(data.hdr), &tempData.hdr, sizeof(tempData.hdr));
            break;
        case 0x4D414E54:  // 'TNAM'
            if (a_mod->unk2E9) {
                tempData.Function1536ef0();
            }
            a_mod->ReadData(&tempData.tint, sizeof(tempData.tint));
            memcpy_s(&data.tint, sizeof(data.tint), &tempData.tint, sizeof(tempData.tint));
            break;
        default:
            break;
        }
        if (!a_mod->SeekNextSubrecord()) {
            break;
        }
    }

    if (a_mod->unk2E9) {
        data.Function1536e90();
        data.Function1536ec0();
        data.Function1536ef0();
        data.Function1536f20();
    }

    FinishInitItem(true);
    return true;
}
