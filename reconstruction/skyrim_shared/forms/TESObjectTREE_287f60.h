// Source exposure: mixed (the pinned image listing; the run-time type information; the FO4 PDB; CrashLogger PDB names; community declarations; through the included skyrim_shared/forms/TESFullName_3c8410.h, skyrim_shared/forms/TESForm_262b20.h, skyrim_shared/forms/TESFile_262b20.h, bscore/ByteOrder.h, bscore/AutoScrapBuffer_117f070.h, skyrim_shared/forms/TESObjectBOOK_280760.h, declarations/BaseFormComponent.h, skyrim_shared/forms/TESBoundObject_3c8410.h, bscore/AutoMemContext.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from this project's reconstruction of 0x25b810 (skyrim_shared/forms/BGSAddonNode_25b810.h); the class follows CommonLibSSE-NG and the pinned image listing.
// TESObjectTREE, TESProduceForm, OBJ_TREE, BaseTreeData, harvestSound, produceItem, produceChance, data, baseData, type, trunkFlexibility, branchFlexibility, trunkAmplitude, frontAmplitude, backAmplitude, sideAmplitude, frontFrequency, backFrequency, sideFrequency, leafFlexibility, leafAmplitude, leafFrequency: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FormType, Tree: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// harvestSoundFormID, produceItemFormID, produceChances, SwapByteOrder, ReadNumber: GUESS(low)
// BGSSoundDescriptorForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFullName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from skyrim_shared/forms/TESFullName_3c8410.h
// Load, TESFile, a_mod, LoadObjectBound, SetFormEditorID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from skyrim_shared/forms/TESForm_262b20.h
// ReadData, GetFormType, GetCurrentSubRecordType, isBigEndian, SeekNextSubrecord: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from skyrim_shared/forms/TESFile_262b20.h
// ByteOrder: GUESS(low) STANDIN; from bscore/ByteOrder.h
// Swap: GUESS(low); from bscore/ByteOrder.h
// PrepareLoad, LoadScriptData: GUESS(low); from skyrim_shared/forms/TESForm_262b20.h
// kFormTextContext, GetChunkSize, kEditorIDReadLimit: GUESS(low); from skyrim_shared/forms/TESFile_262b20.h
// kScratchAlignment: GUESS(low); from bscore/AutoScrapBuffer_117f070.h
// LoadSubrecord: GUESS(low); from skyrim_shared/forms/TESObjectBOOK_280760.h
// BaseFormComponent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from declarations/BaseFormComponent.h
// TESBoundObject: STANDIN EXE_RTTI; from skyrim_shared/forms/TESBoundObject_3c8410.h
// TESModel: EXE_RTTI; from skyrim_shared/forms/TESObjectBOOK_280760.h
// AutoMemContext: SYMBOLS(fo4-pdb); from bscore/AutoMemContext.h
// QPtr: SYMBOLS(fo4-pdb); from bscore/AutoScrapBuffer_117f070.h
// AutoScrapBuffer: CRASHLOGGER_PDB(59818@2026.10.24); from bscore/AutoScrapBuffer_117f070.h
// LoadFullNameChunk: CRASHLOGGER_PDB(59818@2026.10.24); from skyrim_shared/forms/TESFullName_3c8410.h
// number, chunk, itemID, context, buffer, soundID: GUESS(low); parameters, locals and members of this unit
// kCNAM, kEDID, kFULL, kMODL, kMODT, kOBND, kPFIG, kPFPC, kSNAM, kVMAD, editorID: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/AutoScrapBuffer_117f070.h"
#include "bscore/ByteOrder.h"
#include "declarations/BaseFormComponent.h"
#include "skyrim_shared/forms/TESBoundObject_3c8410.h"
#include "skyrim_shared/forms/TESFile_262b20.h"
#include "skyrim_shared/forms/TESForm_262b20.h"
#include "skyrim_shared/forms/TESFullName_3c8410.h"
#include "skyrim_shared/forms/TESObjectBOOK_280760.h"

constexpr std::int32_t kCNAM = 0x4D414E43;  // four letters, first one lowest
constexpr std::int32_t kEDID = 0x44494445;  // four letters, first one lowest
constexpr std::int32_t kFULL = 0x4C4C5546;  // four letters, first one lowest
constexpr std::int32_t kMODL = 0x4C444F4D;  // four letters, first one lowest
constexpr std::int32_t kMODT = 0x54444F4D;  // four letters, first one lowest
constexpr std::int32_t kOBND = 0x444E424F;  // four letters, first one lowest
constexpr std::int32_t kPFIG = 0x47494650;  // four letters, first one lowest
constexpr std::int32_t kPFPC = 0x43504650;  // four letters, first one lowest
constexpr std::int32_t kSNAM = 0x4D414E53;  // four letters, first one lowest
constexpr std::int32_t kVMAD = 0x44414D56;  // four letters, first one lowest

enum class FormType : std::uint8_t
{
    Tree = 38,
};

struct BaseTreeData;
class BGSSoundDescriptorForm;

struct OBJ_TREE
{
    float trunkFlexibility;  // 00
    float branchFlexibility;  // 04
    float trunkAmplitude;  // 08
    float frontAmplitude;  // 0C
    float backAmplitude;  // 10
    float sideAmplitude;  // 14
    float frontFrequency;  // 18
    float backFrequency;  // 1C
    float sideFrequency;  // 20
    float leafFlexibility;  // 24
    float leafAmplitude;  // 28
    float leafFrequency;  // 2C

    // Puts the bytes of all twelve numbers in the machine's order.
    void SwapByteOrder()
    {
        ByteOrder::Swap(trunkFlexibility);
        ByteOrder::Swap(branchFlexibility);
        ByteOrder::Swap(trunkAmplitude);
        ByteOrder::Swap(frontAmplitude);
        ByteOrder::Swap(backAmplitude);
        ByteOrder::Swap(sideAmplitude);
        ByteOrder::Swap(frontFrequency);
        ByteOrder::Swap(backFrequency);
        ByteOrder::Swap(sideFrequency);
        ByteOrder::Swap(leafFlexibility);
        ByteOrder::Swap(leafAmplitude);
        ByteOrder::Swap(leafFrequency);
    }
};
static_assert(sizeof(OBJ_TREE) == 0x30, "OBJ_TREE size");

class TESProduceForm : public BaseFormComponent
{
public:
    union {  // 08, the file names the sound by its form ID, which Load stores here
        std::uint64_t           harvestSoundFormID;
        BGSSoundDescriptorForm* harvestSound;
    };
    union {  // 10, likewise for the item
        std::uint64_t   produceItemFormID;
        TESBoundObject* produceItem;
    };
    union {  // 18, one byte for each season; the file holds all four as one number
        std::uint32_t produceChances;
        std::int8_t   produceChance[4];
    };
};
static_assert(sizeof(TESProduceForm) == 0x20, "TESProduceForm size");

class TESObjectTREE :
    public TESBoundObject,  // 00
    public TESModel,        // 30
    public TESFullName,     // 58
    public TESProduceForm   // 68
{
public:
    bool Load(TESFile* a_mod) override;  // 06, compared: 0x287f60

    OBJ_TREE      data;      // 88
    BaseTreeData* baseData;  // B8
    std::uint32_t type;      // C0
};
static_assert(offsetof(TESObjectTREE, data) == 0x88, "TESObjectTREE::data offset");
static_assert(sizeof(TESObjectTREE) == 0xC8, "TESObjectTREE size");
