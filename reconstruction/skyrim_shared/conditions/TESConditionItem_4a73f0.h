// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the sources of the included header, labelled there; the pinned image listing).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_b_o2.cpp:1072
// Adapted bodies: TESConditionItem::Load from the cited sibling body (CC0-1.0); this game keeps the values as pointers and has no step for old files
// TESConditionItem::Load, pNext, Data, pParam, CONDITION_ITEM_DATA, fComparisonValue, runOnRef, dataID, functionData, condFlags, object, CONDITION_ITEM_SAVE_DATA, saveData, apFile: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESConditionItem, FUNCTION_DATA, FUNCTION_DATA::~FUNCTION_DATA: CRASHLOGGER_PDB(59818@2026.10.24)
// TESFile, TESFile::GetCurrentSubRecordType, TESFile::SeekNextSubrecord, TESFile::ReadData, a_buf, a_size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFile::chunkSize, CONDITION_ITEM_DATA::pGlobal, CONDITION_ITEM_SAVE_DATA::pGlobal, unk000, SaveHandle, handle, ReadSaveData4a8390, SetParameter4a8f20, kChunkCTDA, kChunkCIS1, kChunkCIS2, kMaxTextLength, a_data, a_index, a_value, text: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/support/FreeFunction_4a8e90.h"

// A plugin file that is being read.
class TESFile
{
public:
    std::uint32_t GetCurrentSubRecordType();                  // callee at 0x1cdc10
    bool          SeekNextSubrecord();                        // callee at 0x1cdc60
    bool          ReadData(void* a_buf, std::uint32_t a_size);  // callee at 0x1cdd10

    std::uint8_t  unk000[0x2A0];  // 000
    std::uint32_t chunkSize;      // 2A0
};
static_assert(offsetof(TESFile, chunkSize) == 0x2A0, "TESFile::chunkSize offset");

constexpr std::uint32_t kChunkCTDA = 0x41445443;
constexpr std::uint32_t kChunkCIS1 = 0x31534943;
constexpr std::uint32_t kChunkCIS2 = 0x32534943;
constexpr std::uint32_t kMaxTextLength = 0x104;

// A function and the values of its parameters. Texts are owned.
struct FUNCTION_DATA : public TESParameters
{
    FUNCTION_DATA()
    {
        functionIndex = 0;
        pParam[0] = nullptr;
        pParam[1] = nullptr;
    }
    ~FUNCTION_DATA();  // callee at 0x4a7200

    void* pParam[2];  // 08
};
static_assert(sizeof(FUNCTION_DATA) == 0x18, "FUNCTION_DATA size");

struct CONDITION_ITEM_DATA
{
    union
    {
        float fComparisonValue;  // 00
        void* pGlobal;           // 00
    };
    std::uint32_t runOnRef;          // 08
    std::uint32_t dataID;            // 0C
    FUNCTION_DATA functionData;      // 10
    std::uint8_t  condFlags;         // 28
    std::uint8_t  object;            // 29
};
static_assert(sizeof(CONDITION_ITEM_DATA) == 0x30, "CONDITION_ITEM_DATA size");

// The number of a reference in the file.
struct SaveHandle
{
    SaveHandle() : handle(0) {}

    std::uint32_t handle;  // 00
};

// A condition as the file holds it.
struct CONDITION_ITEM_SAVE_DATA
{
    std::uint8_t  condFlags;         // 00
    union
    {
        float fComparisonValue;  // 08
        void* pGlobal;           // 08
    };
    FUNCTION_DATA functionData;      // 10
    std::uint8_t  object;            // 28
    SaveHandle    runOnRef;          // 2C
    std::uint32_t dataID;            // 30
};
static_assert(offsetof(CONDITION_ITEM_SAVE_DATA, runOnRef) == 0x2C, "CONDITION_ITEM_SAVE_DATA::runOnRef offset");
static_assert(sizeof(CONDITION_ITEM_SAVE_DATA) == 0x38, "CONDITION_ITEM_SAVE_DATA size");

void ReadSaveData4a8390(CONDITION_ITEM_SAVE_DATA& a_data, TESFile* apFile);                    // callee at 0x4a8390
void SetParameter4a8f20(FUNCTION_DATA& a_data, std::uint32_t a_index, void* a_value);  // callee at 0x4a8f20

class TESConditionItem
{
public:
    void Load(TESFile* apFile);  // compared: 0x4a73f0

    TESConditionItem*   pNext;  // 00
    CONDITION_ITEM_DATA Data;   // 08
};
static_assert(sizeof(TESConditionItem) == 0x38, "TESConditionItem size");
