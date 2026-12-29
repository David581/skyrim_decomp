// Source exposure: mixed (community declarations and CrashLogger PDB names; merged units of this project: skyrim_shared/forms/TESFile_262b20.h, skyrim_shared/forms/TESIdleForm_3b6750.h, bscore/AutoMemContext.h, bscore/AutoScrapBuffer_117f070.h, bscore/ByteOrder.h and skyrim_shared/forms/FormIDStorage.h, labelled there; skyrim_shared/forms/TESObjectBOOK_27f870.cpp; the pinned image listing).
// Code origin: the form of the subrecord loop and the editor ID case adapted from skyrim_shared/forms/TESObjectBOOK_27f870.cpp; the other cases are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3b6f40 TESIdleForm::Load
// CI hash: 0x3b6f40 ?Load@TESIdleForm@@UEAA_NPEAVTESFile@@@Z
// Adapted bodies: the form of the subrecord loop and the editor ID case, from skyrim_shared/forms/TESObjectBOOK_27f870.cpp (TESObjectBOOK::Load).
// TESIdleForm: from skyrim_shared/forms/TESIdleForm_3b6750.h, labelled there
// AutoMemContext, AutoScrapBuffer, QPtr, kScratchAlignment, ByteOrder, FormIDStorage: from bscore/AutoMemContext.h, bscore/AutoScrapBuffer_117f070.h, bscore/ByteOrder.h and skyrim_shared/forms/FormIDStorage.h, labelled there
#include "TESIdleForm_3b6f40.h"

#include "bscore/AutoMemContext.h"
#include "bscore/AutoScrapBuffer_117f070.h"
#include "bscore/ByteOrder.h"
#include "skyrim_shared/forms/FormIDStorage.h"

// Reads the record of an idle: its names, its conditions, its data and the numbers of its parent and of the idle before it.
bool TESIdleForm::Load(TESFile* a_file)
{
    if (a_file->GetFormType() != kIdleForm) {
        return false;
    }
    Function1e6900(this, a_file);

    for (std::int32_t chunkID = a_file->GetCurrentSubRecordType(); chunkID != 0; chunkID = a_file->GetCurrentSubRecordType()) {
        switch (chunkID) {
        case kEDID:
        {
            AutoMemContext context(kFormTextContext);
            AutoScrapBuffer buffer(a_file->GetChunkSize(), kScratchAlignment);
            char* editorID = static_cast<char*>(buffer.QPtr());
            a_file->ReadData(editorID, kEditorIDReadLimit);
            SetFormEditorID(editorID);
            break;
        }
        case kVMAD:
            Function1e6640(this, a_file);
            break;
        case kOBND:
            LoadObjectBound(a_file);
            break;
        case kDNAM:
        {
            char name[0x104];
            name[0] = 0;
            a_file->ReadData(name, sizeof(name));
            if (name[0]) {
                animFileName = BSFixedString(name);
            }
            break;
        }
        case kENAM:
        {
            char name[0x104];
            name[0] = 0;
            a_file->ReadData(name, sizeof(name));
            if (name[0]) {
                animEventName = name;  // the text goes into the pool of strings
            }
            break;
        }
        case kCTDA:
            Function4a6870(&conditions, a_file);
            break;
        case kDATA:
            LoadData(a_file, &data, sizeof(data) - sizeof(data.unk06));  // guess: the last member, unk06, is not part of the record
            break;
        case kANAM:
        {
            std::uint32_t formIDs[2] = {};
            a_file->ReadData(formIDs, sizeof(formIDs));
            if (a_file->isBigEndian) {
                ByteOrder::Swap(formIDs[0]);
                ByteOrder::Swap(formIDs[1]);
            }
            FormIDStorage::Store(parentIdle, formIDs[0]);
            FormIDStorage::Store(prevIdle, formIDs[1]);
            g_idleManager21a05f0->Function3b8480(this);
            break;
        }
        }
        FixByteOrder(chunkID, *a_file, data);
        if (!a_file->SeekNextSubrecord()) {
            break;
        }
    }
    return true;
}
