// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of this project: the included headers; the pinned image listing).
// Code origin: declarations and one small inline member
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// TESLoadScreen, InitializeData, ClearData, Load, InitItemImpl, conditions, loadNIFData, loadingText, LoadNIFData, loadNIF, initialScale, rotationConstraints, rotationOffsetConstraints, initialTranslationOffset, cameraPath: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk16, unk24, a_size: GUESS(low)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/AutoScrapBuffer_117f070.h"
#include "bscore/BSTArray_301750.h"
#include "bscore/ByteOrder.h"
#include "bscore/MemoryManager.h"
#include "skyrim_shared/forms/BGSMessage_3237c0.h"
#include "skyrim_shared/forms/FormIDStorage.h"
#include "skyrim_shared/forms/TESFile_262b20.h"
#include "skyrim_shared/forms/TESForm_262b20.h"
#include "skyrim_shared/forms/TESModelPath.h"

// The model shown while loading.
struct LoadNIFData
{
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    LoadNIFData();  // callee at 0x341730

    TESBoundObject* loadNIF;                       // 00
    float           initialScale;                  // 08
    std::int16_t    rotationConstraints[3];        // 0C
    std::int16_t    rotationOffsetConstraints[2];  // 12
    std::uint16_t   unk16;                         // 16
    float           initialTranslationOffset[3];   // 18
    std::uint32_t   unk24;                         // 24
    TESModelPath    cameraPath;                    // 28
};
static_assert(sizeof(LoadNIFData) == 0x50, "LoadNIFData size");

class TESLoadScreen : public TESForm
{
public:
    void InitializeData() override;      // 04
    void ClearData() override;           // 05
    bool Load(TESFile* a_mod) override;  // 06, compared: 0x340f00
    void InitItemImpl() override;        // 13

    TESCondition   conditions;   // 20
    LoadNIFData*   loadNIFData;  // 28
    BGSLocalizedString loadingText;  // 30
};
static_assert(sizeof(TESLoadScreen) == 0x38, "TESLoadScreen size");
