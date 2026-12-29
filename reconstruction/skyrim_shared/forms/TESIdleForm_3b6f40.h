// Source exposure: mixed (community declarations and CrashLogger PDB names; merged units of this project: bscore/ByteOrder.h, skyrim_shared/forms/TESFile_262b20.h and skyrim_shared/forms/TESIdleForm_3b6750.h, labelled there; the pinned image listing).
// Code origin: declarations from the pinned image listing and, for the members of the form, from CommonLibSSE-NG (MIT); the body of FixByteOrder is original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESIdleForm, TESForm, LoadData, LoadObjectBound, SetFormEditorID, TESFile, IdleEventName, TESCondition, BSFixedString: labelled in the included headers
// TESIdleForm::Load: CRASHLOGGER_PDB(59818@2026.10.24)
// GetChunkSize, GetCurrentSubRecordType, GetFormType, ReadData, SeekNextSubrecord, TESFile, isBigEndian, kEditorIDReadLimit, kFormTextContext: from skyrim_shared/forms/TESFile_262b20.h, labelled there
// animEventName, animFileName, parentIdle, prevIdle, replayDelay: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in skyrim_shared/forms/TESIdleForm_3b6750.h
// IDLE_DATA, kIdleForm, unk06: from skyrim_shared/forms/TESIdleForm_3b6750.h, labelled there
// FixByteOrder, a_chunkID, a_data, a_idle, a_form, a_file, a_conditions, chunkID, editorID, formIDs, name: GUESS(low)
// kANAM, kCTDA, kDATA, kDNAM, kEDID, kENAM, kOBND, kVMAD: GUESS(low); the types of the subrecords, written as in skyrim_shared/forms/TESObjectTREE_287f60.h
// Function1e6900, Function1e6640, Function4a6870, TESIdleManager, TESIdleManager::Function3b8480, g_idleManager21a05f0: GUESS(low); the names that merged units use for these addresses
#pragma once

#include <cstdint>

#include "../../bscore/ByteOrder.h"
#include "TESFile_262b20.h"
#include "TESIdleForm_3b6750.h"

// The types of the subrecords of an idle.
constexpr std::int32_t kANAM = 0x4D414E41;  // four letters, first one lowest
constexpr std::int32_t kCTDA = 0x41445443;  // four letters, first one lowest
constexpr std::int32_t kDATA = 0x41544144;  // four letters, first one lowest
constexpr std::int32_t kDNAM = 0x4D414E44;  // four letters, first one lowest
constexpr std::int32_t kEDID = 0x44494445;  // four letters, first one lowest
constexpr std::int32_t kENAM = 0x4D414E45;  // four letters, first one lowest
constexpr std::int32_t kOBND = 0x444E424F;  // four letters, first one lowest
constexpr std::int32_t kVMAD = 0x44414D56;  // four letters, first one lowest

// Puts the delay of the data block in the byte order of this machine. The common reader of the block leaves it as it stands
// in the file; the other chunks are turned around where they are read.
inline void FixByteOrder(std::int32_t a_chunkID, const TESFile& a_file, IDLE_DATA& a_data)
{
    if (a_chunkID == kDATA && a_file.isBigEndian) {
        ByteOrder::Swap(a_data.replayDelay);
    }
}

void Function1e6900(TESForm* a_form, TESFile* a_file);                  // callee at 0x1e6900
void Function1e6640(TESForm* a_form, TESFile* a_file);                  // callee at 0x1e6640
void Function4a6870(TESCondition* a_conditions, TESFile* a_file);       // callee at 0x4a6870

class TESIdleManager
{
public:
    void Function3b8480(TESIdleForm* a_idle);  // callee at 0x3b8480
};
extern TESIdleManager* g_idleManager21a05f0;  // data at 0x21a05f0
