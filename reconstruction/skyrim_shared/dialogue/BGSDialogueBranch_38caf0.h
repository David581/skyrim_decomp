// Source exposure: mixed (community declarations; the image's run-time type information; merged units of this project: the included headers; the pinned image listing; the included bscore/AutoMemContext.h, bscore/AutoScrapBuffer_117f070.h, skyrim_shared/forms/TESFile_262b20.h, skyrim_shared/forms/TESFile_38caf0.h, skyrim_shared/forms/TESForm_262b20.h, skyrim_shared/forms/FormIDStorage.h, labelled there).
// Code origin: declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BGSDialogueBranch: EXE_RTTI STANDIN; declared on the form class that names the steps of a loader; skyrim_shared/dialogue/BGSDialogueBranch.h has the same class on another form class, without its loader
// BGSDialogueBranch::Load, BGSDialogueBranch::flags, BGSDialogueBranch::quest, BGSDialogueBranch::startingTopic, BGSDialogueBranch::type, TESQuest, TESTopic: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AddFormCompileIndex, a_id, a_file: GUESS(low); as the merged unit skyrim/camera/BGSCameraPath_316990.h declares it
// a_mod: GUESS(low)
// GetChunkSize, GetCurrentSubRecordType, ReadData, SeekNextSubrecord, TESFile, ReadNumber, kEditorIDReadLimit, kFormTextContext, AutoMemContext, AutoScrapBuffer, QPtr, kScratchAlignment, TESForm, FormIDStorage: from skyrim_shared/forms/TESFile_262b20.h, skyrim_shared/forms/TESFile_38caf0.h, bscore/AutoMemContext.h, bscore/AutoScrapBuffer_117f070.h, skyrim_shared/forms/TESForm_262b20.h and skyrim_shared/forms/FormIDStorage.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/AutoScrapBuffer_117f070.h"
#include "skyrim_shared/forms/FormIDStorage.h"
#include "skyrim_shared/forms/TESFile_262b20.h"
#include "skyrim_shared/forms/TESFile_38caf0.h"
#include "skyrim_shared/forms/TESForm_262b20.h"

class TESQuest;
class TESTopic;

void AddFormCompileIndex(std::uint32_t& a_id, TESFile* a_file);  // callee at 0x1e6d00

class BGSDialogueBranch : public TESForm
{
public:
    bool Load(TESFile* a_mod) override;  // 06, compared: 0x38caf0

    std::uint32_t flags;          // 20
    TESQuest*     quest;          // 28
    TESTopic*     startingTopic;  // 30
    std::uint32_t type;           // 38
};
static_assert(offsetof(BGSDialogueBranch, type) == 0x38, "BGSDialogueBranch::type offset");
