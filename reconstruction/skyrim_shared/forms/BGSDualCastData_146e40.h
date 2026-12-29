// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names; merged units of this project: the included headers; the pinned image listing; the included bscore/AutoMemContext.h, bscore/AutoScrapBuffer_117f070.h, skyrim_shared/forms/TESFile_262b20.h, skyrim_shared/forms/TESForm_262b20.h, unmapped/support/ChunkReader.h, labelled there).
// Code origin: declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BGSDualCastData: EXE_RTTI STANDIN; view with the base that names the slots the loader calls. skyrim_shared/forms/BGSDualCastData.h spells the same class with its members as numbers.
// BGSDualCastData::Load: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSDualCastDataDEF, data, pProjectile, pExplosion, pEffectShader, pHitEffectArt, pImpactDataSet, flags: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSProjectile, BGSExplosion, TESEffectShader, BGSArtObject, BGSImpactDataSet: CRASHLOGGER_PDB(59818@2026.10.24)
// unk20: GUESS(low)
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

class BGSProjectile;
class BGSExplosion;
class TESEffectShader;
class BGSArtObject;
class BGSImpactDataSet;

// The forms a dual cast uses, and its flags.
struct BGSDualCastDataDEF
{
    BGSProjectile*    pProjectile;     // 00
    BGSExplosion*     pExplosion;      // 08
    TESEffectShader*  pEffectShader;   // 10
    BGSArtObject*     pHitEffectArt;   // 18
    BGSImpactDataSet* pImpactDataSet;  // 20
    std::uint32_t     flags;           // 28
};
static_assert(sizeof(BGSDualCastDataDEF) == 0x30, "BGSDualCastDataDEF size");

class BGSDualCastData : public TESForm
{
public:
    bool Load(TESFile* a_mod) override;  // 06, compared: 0x146e40

    std::uint8_t       unk20[0x10];  // 20
    BGSDualCastDataDEF data;         // 30
};
static_assert(offsetof(BGSDualCastData, data) == 0x30, "BGSDualCastData::data offset");
