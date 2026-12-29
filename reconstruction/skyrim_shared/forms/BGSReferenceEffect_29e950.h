// Source exposure: mixed (community declarations; the image's run-time type information; merged units of this project: the included headers; the pinned image listing; the included bscore/AutoMemContext.h, bscore/AutoScrapBuffer_117f070.h, skyrim_shared/forms/TESFile_262b20.h, skyrim_shared/forms/TESForm_262b20.h, unmapped/support/ChunkReader.h, labelled there).
// Code origin: declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BGSReferenceEffect: EXE_RTTI STANDIN; declared on the form class that names the steps of a loader; skyrim_shared/tempeffects/BGSReferenceEffect.h has the same class on another form class, without its loader
// BGSReferenceEffect::Load, BGSReferenceEffect::Data, data, artObject, effectShader, flags, BGSArtObject, TESEffectShader: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_mod: GUESS(low)
// GetChunkSize, GetCurrentSubRecordType, ReadData, SeekNextSubrecord, TESFile, kEditorIDReadLimit, kFormTextContext, AutoMemContext, AutoScrapBuffer, QPtr, kScratchAlignment, TESForm, ChunkReader, Read, ReadForm: from skyrim_shared/forms/TESFile_262b20.h, bscore/AutoMemContext.h, bscore/AutoScrapBuffer_117f070.h, skyrim_shared/forms/TESForm_262b20.h and unmapped/support/ChunkReader.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/AutoScrapBuffer_117f070.h"
#include "skyrim_shared/forms/TESFile_262b20.h"
#include "skyrim_shared/forms/TESForm_262b20.h"
#include "unmapped/support/ChunkReader.h"

class BGSArtObject;
class TESEffectShader;

class BGSReferenceEffect : public TESForm
{
public:
    // The art and shader the effect shows, and its flags.
    struct Data
    {
        BGSArtObject*    artObject;     // 00
        TESEffectShader* effectShader;  // 08
        std::uint32_t    flags;         // 10
    };
    static_assert(sizeof(Data) == 0x18, "BGSReferenceEffect::Data size");

    bool Load(TESFile* a_mod) override;  // 06, compared: 0x29e950

    Data data;  // 20
};
static_assert(offsetof(BGSReferenceEffect, data) == 0x20, "BGSReferenceEffect::data offset");
