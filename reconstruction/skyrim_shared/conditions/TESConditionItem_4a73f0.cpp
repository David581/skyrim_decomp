// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the sources of the included headers, labelled there; the pinned image listing).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4a73f0 TESConditionItem::Load
// CI hash: 0x4a73f0 ?Load@TESConditionItem@@QEAAXPEAVTESFile@@@Z
// Adapted bodies: TESConditionItem::Load from the sibling body cited in the header (CC0-1.0); this game keeps the values as pointers and has no step for old files
#include "TESConditionItem_4a73f0.h"

// Reads the condition from the file. Parameters that are texts follow in blocks of their own.
void TESConditionItem::Load(TESFile* apFile)
{
    if (!apFile) {
        return;
    }
    if (apFile->GetCurrentSubRecordType() != kChunkCTDA) {
        return;
    }

    {
        CONDITION_ITEM_SAVE_DATA saveData;
        ReadSaveData4a8390(saveData, apFile);
        Data.functionData.functionIndex = saveData.functionData.functionIndex;
        Data.functionData.pParam[0] = saveData.functionData.pParam[0];
        Data.functionData.pParam[1] = saveData.functionData.pParam[1];
        Data.object = saveData.object;
        Data.condFlags = saveData.condFlags;
        Data.fComparisonValue = saveData.fComparisonValue;
        Data.runOnRef = saveData.runOnRef.handle;
        Data.dataID = saveData.dataID;

        // The values belong to this item now.
        saveData.functionData.pParam[0] = nullptr;
        saveData.functionData.pParam[1] = nullptr;
    }

    if (Function4a8e90(Data.functionData, 0)) {
        Data.functionData.pParam[0] = nullptr;
        if (apFile->SeekNextSubrecord() && apFile->GetCurrentSubRecordType() == kChunkCIS1 && apFile->chunkSize) {
            char text[kMaxTextLength];
            apFile->ReadData(text, sizeof(text));
            SetParameter4a8f20(Data.functionData, 0, text);
        }
    }
    if (Function4a8e90(Data.functionData, 1)) {
        Data.functionData.pParam[1] = nullptr;
        if (apFile->SeekNextSubrecord() && apFile->GetCurrentSubRecordType() == kChunkCIS2 && apFile->chunkSize > 1) {
            char text[kMaxTextLength];
            apFile->ReadData(text, sizeof(text));
            SetParameter4a8f20(Data.functionData, 1, text);
        }
    }
}
