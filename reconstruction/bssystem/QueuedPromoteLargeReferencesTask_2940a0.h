// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// QueuedPromoteLargeReferencesTask, TESObjectCELL: EXE_RTTI
// TESObjectCELL::GetDataX, TESObjectCELL::GetDataY: CRASHLOGGER_PDB(59818@2026.10.24)
// GetFormEditorID, formID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// QueuedPromoteLargeReferencesTask::Function2940a0, FormatText, kLargeRefsTaskFormat181c0c8, cell, unk00, unk08, slot01 to slot31: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectCELL
{
public:
    virtual ~TESObjectCELL();
    virtual void slot01(); virtual void slot02(); virtual void slot03(); virtual void slot04();
    virtual void slot05(); virtual void slot06(); virtual void slot07(); virtual void slot08();
    virtual void slot09(); virtual void slot0A(); virtual void slot0B(); virtual void slot0C();
    virtual void slot0D(); virtual void slot0E(); virtual void slot0F(); virtual void slot10();
    virtual void slot11(); virtual void slot12(); virtual void slot13(); virtual void slot14();
    virtual void slot15(); virtual void slot16(); virtual void slot17(); virtual void slot18();
    virtual void slot19(); virtual void slot1A(); virtual void slot1B(); virtual void slot1C();
    virtual void slot1D(); virtual void slot1E(); virtual void slot1F(); virtual void slot20();
    virtual void slot21(); virtual void slot22(); virtual void slot23(); virtual void slot24();
    virtual void slot25(); virtual void slot26(); virtual void slot27(); virtual void slot28();
    virtual void slot29(); virtual void slot2A(); virtual void slot2B(); virtual void slot2C();
    virtual void slot2D(); virtual void slot2E(); virtual void slot2F(); virtual void slot30();
    virtual void slot31();
    // slot 0x32
    virtual const char* GetFormEditorID() const;

    std::int32_t GetDataX();
    std::int32_t GetDataY();

    std::uint8_t  unk08[0xC];
    // 14
    std::uint32_t formID;
};

int FormatText(char* buffer, std::size_t bufferSize, const char* format, ...);
extern const char kLargeRefsTaskFormat181c0c8[];

class QueuedPromoteLargeReferencesTask
{
public:
    // Writes a one-line description of the task (cell grid position, editor ID, form ID).
    bool Function2940a0(char* buffer, std::uint32_t bufferSize);

    std::uint8_t   unk00[0x48];
    // 48
    TESObjectCELL* cell;
};
