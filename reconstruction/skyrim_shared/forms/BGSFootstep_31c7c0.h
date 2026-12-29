// Source exposure: mixed (community declarations; the image's run-time type information; merged units of this project: the included headers; the pinned image listing; the included bscore/AutoMemContext.h, bscore/AutoScrapBuffer_117f070.h, bscore/BSFixedString.h, bscore/ThreadScrapBlock_3280e0.h, skyrim_shared/forms/FormIDStorage.h, skyrim_shared/forms/TESFile_262b20.h, skyrim_shared/forms/TESFile_38caf0.h, skyrim_shared/forms/TESForm_262b20.h, labelled there).
// Code origin: declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BGSFootstep: EXE_RTTI STANDIN; declared on the form class that names the steps of a loader; skyrim_shared/audio/BGSFootstep.h has the same class on another form class, without its loader
// BGSFootstep::Load, BGSFootstep::tag, BGSFootstep::impactSet, BGSImpactDataSet: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReadChunk1cdf30, a_file, a_buffer, a_mod: GUESS(low)
// BSFixedString, GetChunkSize, GetCurrentSubRecordType, GetFormType, ReadData, SeekNextSubrecord, TESFile, ReadNumber, kEditorIDReadLimit, kFormTextContext, AutoMemContext, AutoScrapBuffer, QPtr, kScratchAlignment, Allocate, Deallocate, ThreadScrapBlock, FormIDStorage, TESForm: from bscore/BSFixedString.h, skyrim_shared/forms/TESFile_262b20.h, skyrim_shared/forms/TESFile_38caf0.h, bscore/AutoMemContext.h, bscore/AutoScrapBuffer_117f070.h, bscore/ThreadScrapBlock_3280e0.h, skyrim_shared/forms/FormIDStorage.h and skyrim_shared/forms/TESForm_262b20.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/AutoScrapBuffer_117f070.h"
#include "bscore/BSFixedString.h"
#include "bscore/ThreadScrapBlock_3280e0.h"
#include "skyrim_shared/forms/FormIDStorage.h"
#include "skyrim_shared/forms/TESFile_262b20.h"
#include "skyrim_shared/forms/TESFile_38caf0.h"
#include "skyrim_shared/forms/TESForm_262b20.h"

class BGSImpactDataSet;

// Reads the whole current subrecord and tells whether that worked. Other headers under
// skyrim_shared/forms declare this member of the file as one that returns nothing.
bool ReadChunk1cdf30(TESFile* a_file, void* a_buffer);  // callee at 0x1cdf30

class BGSFootstep : public TESForm
{
public:
    bool Load(TESFile* a_mod) override;  // 06, compared: 0x31c7c0

    BSFixedString     tag;        // 20
    BGSImpactDataSet* impactSet;  // 28
};
static_assert(offsetof(BGSFootstep, impactSet) == 0x28, "BGSFootstep::impactSet offset");
